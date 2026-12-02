
#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

// WiFi Credentials
const char* ssid = "wifi name ";
const char* pass = "wifi password";

// KiwisIoT Topic
const char* topic = "Dash_id";

// KiwisIoT Initialization
KiwisIoT kiwisiot(ssid, pass, topic);

// DHT11
#define DHT_PIN D4
#define DHT_TYPE DHT11
DHT dht(DHT_PIN, DHT_TYPE);

// Sensor Pins
#define SOIL_POWER D5
#define SOIL_SENSOR A0
#define LDR_PIN D6

// Alert Pins
#define RED_LED D1
#define GREEN_LED D2
#define BUZZER D7

// Calibrate these after checking Serial Monitor
int dryValue = 850;
int wetValue = 350;

// LDR module output may be reversed
#define LIGHT_ACTIVE LOW

void setup() {
  Serial.begin(115200);

  dht.begin();

  pinMode(SOIL_POWER, OUTPUT);
  pinMode(LDR_PIN, INPUT);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(SOIL_POWER, LOW);

  Serial.println("Smart Greenhouse Monitoring Started");

  kiwisiot.begin();
}

void loop() {
  kiwisiot.run();

  // Read Temperature and Humidity
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  // Power soil probe only while sampling
  digitalWrite(SOIL_POWER, HIGH);
  delay(100);

  int soilValue = analogRead(SOIL_SENSOR);

  digitalWrite(SOIL_POWER, LOW);

  // Convert soil reading to percentage
  int soilPercent = map(
    soilValue,
    dryValue,
    wetValue,
    0,
    100
  );

  soilPercent = constrain(soilPercent, 0, 100);

  // Read Light Sensor
  int lightValue = digitalRead(LDR_PIN);

  String lightStatus =
    (lightValue == LIGHT_ACTIVE) ? "Bright" : "Dark";

  // Print Sensor Values
  Serial.println("--------------------------");

  if (!isnan(temperature) && !isnan(humidity)) {
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");
  } else {
    Serial.println("DHT11 sensor reading failed");
  }

  Serial.print("Soil Raw Value: ");
  Serial.println(soilValue);

  Serial.print("Soil Moisture: ");
  Serial.print(soilPercent);
  Serial.println(" %");

  Serial.print("Light: ");
  Serial.println(lightStatus);

  // Soil condition alerts
  if (soilPercent < 30) {
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(BUZZER, HIGH);

    Serial.println("Alert: Soil is Dry");
  } else {
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(BUZZER, LOW);

    Serial.println("Soil Condition: Moisture Available");
  }

  // Send data to KiwisIoT
  if (!isnan(temperature) && !isnan(humidity)) {
    kiwisiot.send("0", temperature);
    kiwisiot.send("1", humidity);
  }

  kiwisiot.send("2", soilPercent);

  // Light Status: 1 = Bright, 0 = Dark
  kiwisiot.send(
    "3",
    (lightValue == LIGHT_ACTIVE) ? 1 : 0
  );

  delay(3000);
}

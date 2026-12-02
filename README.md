# Smart-Greenhouse-Monitoring-Using-NodeMCU-ESP8266-KiwisIot
Smart Greenhouse Monitoring is an IoT-based project designed to monitor important environmental conditions inside a greenhouse.
# Smart-Greenhouse-Monitoring-Using-ESP8266-and-KiwisIoT

Smart Greenhouse Monitoring using NodeMCU ESP8266, DHT11, Soil Moisture Sensor, and LDR with LED and buzzer alerts and real-time IoT dashboard monitoring through KiwisIoT.

## Project Link:
👉 https://www.kiwisiot.com/

## Smart Greenhouse Monitoring Using ESP8266 and KiwisIoT

## About the Project

Smart Greenhouse Monitoring is an IoT-based system developed to monitor environmental conditions inside a greenhouse. The project uses NodeMCU ESP8266 with a DHT11 sensor, 2-pin soil moisture probe, and LDR module to monitor temperature, humidity, soil moisture, and light conditions.

The system processes the sensor readings and provides visual and sound alerts using red and green LEDs and a buzzer. When soil moisture drops below the configured threshold, the red LED and buzzer indicate a warning. The green LED indicates normal soil conditions.

Using Wi-Fi connectivity, the NodeMCU sends sensor readings to the KiwisIoT platform, where users can monitor greenhouse conditions remotely through a real-time dashboard.

## Components Required

- NodeMCU ESP8266
- DHT11 Temperature and Humidity Sensor
- 2-Pin Soil Moisture Probe
- LDR Light Sensor Module
- Red LED
- Green LED
- Buzzer
- Jumper Wires
- USB Cable

## Circuit Connections

| Component | ESP8266 Pin |
|---|---|
| DHT11 Signal - D4 |
| Soil Moisture Probe -A0 |
| LDR Digital Output -D6 |
| Red LED Module -D1 |
| Green LED Module - D2 |
| Buzzer - D7 |
| Sensor VCC - 3V3 |
| Common GND - GND |

**Note:** The two-wire soil probe connected directly to A0 is an experimental arrangement. Check the analog input voltage limit of your NodeMCU board. Use LED modules with built-in resistors for resistor-free module connections; ordinary LEDs require external current limiting.

## Working Process

1. DHT11 measures temperature and humidity.
2. The soil moisture probe detects soil moisture changes.
3. The LDR module detects bright and dark conditions.
4. NodeMCU ESP8266 processes the sensor readings.
5. Red LED and buzzer indicate low soil moisture.
6. Green LED indicates normal soil conditions.
7. Sensor readings are transmitted to KiwisIoT through Wi-Fi.

## KiwisIoT Dashboard Channels

| Channel | Parameter |
|---|---|
| Channel 0 | Temperature |
| Channel 1 | Humidity |
| Channel 2 | Soil Moisture |
| Channel 3 | Light Status |

## Features

- Real-time greenhouse monitoring.
- Temperature and humidity measurement.
- Soil moisture monitoring.
- Light condition detection.
- Low soil moisture warning.
- LED status indication.
- Buzzer alert system.
- Wi-Fi-based IoT connectivity.
- Remote monitoring using KiwisIoT.

## Applications

- Greenhouse monitoring.
- Smart agriculture.
- Indoor plant monitoring.
- Nursery management.
- Home gardening.
- Agricultural research.

## Conclusion

This project demonstrates how IoT technology can be used to monitor greenhouse environmental conditions. With NodeMCU ESP8266 and the KiwisIoT platform, users can remotely monitor important sensor readings and receive alerts when soil moisture becomes low. It provides a simple foundation for developing smart greenhouse and precision agriculture applications.

Project Link

👉[ https://www.kiwisiot.com/](https://www.hackster.io/prakatheesh2105/smart-greenhouse-monitoring-using-nodemcu-esp8266-kiwisiot-f87544)

Learn More

Explore the KiwisIoT platform to connect your IoT devices and build your own real-time monitoring dashboards.

👉 https://kiwisiot.in/

# Gas Detection System
[TinkerCad Simulation](https://www.tinkercad.com/things/dFGzqDs4dR1-gas-detection-system/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fdesigns%2Fall)

![Simulation](images/Captură%20de%20ecran%202026-12-22%20175346.png)

>This project was designed and tested exclusively on TinkerCad Circuits.

>In the virtual simulation, the sensor always detects a gas which cannot be removed.

## Project Description
 This project uses an **Arduino Uno** having connected a **MQ-2** Gas Sensor, that will measure the electrical properties of the air arround it, thus determinating the present level of gasses.

 If the readen level exceeds a certain threshold, a **Piezo** will beep and a **LED** will start flickering it's light.

## How It Works
 1. Read the value of the gas level.
 2. Determines if the value exceeds the threshold or not.
 3. Makes the Piezo to beep, and the LED to pulsate, on constant time intervals, or nothing happens.

## Components
 - Arduino Uno
 - MQ-2 Gas Sensor
 - Red LED
 - Piezo
 - 220 Ohm Resistor
 - 10 kOhm Resistor

## Connections
| Component | Pin | Arduino Pin | Resistor Pin |
|:---------:|:---:|:-----------:|:------------:|
| Gas Sensor| A1  | 5V          | --           |
| Gas Sensor| H1  | 5V          | --           |
| Gas Sensor| A2  | --          | --           |
| Gas Sensor| B1  | A0          | --           |
| Gas Sensor| H2  | GND         | --           |
| Arduino   | GND | --          | T1$         |
| Resistor$ | T2  | A0          | --           |
| Gas Sensor| B2  | --          | --           |
| LED       | A+  | --          | T2^          |
| Resistor^ | T1  | D9          | --           |
| LED       | C-  | GND         | --           |
| Piezo     | +   | D8          | --           |
| Piezo     | -   | GND         | --           |

 $ Use the 10 kOhm resistor.

 ^ Use the 220 Ohm resistor.

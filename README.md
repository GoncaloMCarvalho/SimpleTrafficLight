# Traffic Light Controller (Arduino Uno)

## Overview
A classic beginner-friendly hardware project simulating a standard traffic light sequence. This was my very first project exploring digital outputs and timing controls with an Arduino Uno.

## Features
- Programmed basic traffic light sequence (Red -> Red+Yellow -> Green -> Yellow -> Red).
- Time-delay state management using `delay()`.

## Hardware & Pinout Mapping
- **Microcontroller:** Arduino Uno
- **Components:** 3x LEDs (Red, Yellow, Green), 3x 100Ω Resistors

| Arduino Pin | Connection |
| :--- | :--- |
| `GND` | Common Ground for all LEDs |
| `Digital 4` | Red LED (via 100Ω resistor) |
| `Digital 3` | Yellow LED (via 100Ω resistor) |
| `Digital 5` | Green LED (via 100Ω resistor) |
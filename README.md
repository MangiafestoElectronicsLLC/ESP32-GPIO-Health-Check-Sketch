# ESP32-GPIO-Health-Check-Sketch
Test the health and responsiveness of GPIO pins on an ESP32 development board

This sketch helps you test the health and responsiveness of GPIO pins on an ESP32 development board. It cycles through common usable GPIOs, toggles them HIGH and LOW, and prints their state to the Serial Monitor. Ideal for diagnosing damaged pins after hardware mishaps or verifying pin functionality before deployment.

📋 Features
Cycles through 20 commonly used GPIO pins

Toggles each pin HIGH and LOW

Reads and prints pin state to Serial Monitor

Identifies unresponsive or damaged pins

Easy to modify for custom pin sets

🛠️ Hardware Requirements
ESP32 Dev Module

USB cable for programming and serial monitoring

(Optional) Multimeter for voltage verification

1. Upload the Sketch using Ardunio IDE

2. Open Serial Monitor
Set baud rate to 115200

Watch for output like:

Code
GPIO 26 - HIGH read: 1 | LOW read: 0
GPIO 27 - HIGH read: 1 | LOW read: 0

3. Interpret Results
Output	Meaning
`HIGH read: 1	LOW read: 0`	✅ Pin is healthy
`HIGH read: 0	LOW read: 0`	⚠️ Pin may be damaged or shorted
`HIGH read: 1	LOW read: 1`	⚠️ Pin may be stuck HIGH

Tips
Use a multimeter to verify voltage changes on each pin.

Avoid testing pins used for flash or boot unless you know they’re safe.

Customize testPins[] to match your board layout.

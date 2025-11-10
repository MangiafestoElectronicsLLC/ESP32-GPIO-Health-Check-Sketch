// List of common usable GPIO pins on ESP32 Dev Module
int testPins[] = {0, 2, 4, 5, 12, 13, 14, 15, 16, 17, 18, 19, 21, 22, 23, 25, 26, 27, 32, 33};
int numPins = sizeof(testPins) / sizeof(testPins[0]);

void setup() {
  Serial.begin(115200);
  Serial.println("Starting GPIO health check...");

  for (int i = 0; i < numPins; i++) {
    pinMode(testPins[i], OUTPUT);
    digitalWrite(testPins[i], LOW);
  }
}

void loop() {
  for (int i = 0; i < numPins; i++) {
    int pin = testPins[i];

    // Set HIGH
    digitalWrite(pin, HIGH);
    delay(100);
    int highRead = digitalRead(pin);

    // Set LOW
    digitalWrite(pin, LOW);
    delay(100);
    int lowRead = digitalRead(pin);

    Serial.print("GPIO ");
    Serial.print(pin);
    Serial.print(" - HIGH read: ");
    Serial.print(highRead);
    Serial.print(" | LOW read: ");
    Serial.println(lowRead);
  }

  Serial.println("Cycle complete. Waiting 2 seconds...");
  delay(2000);
}


// ESP32 LED Blink Code
int ledPin = 2;   // GPIO 2

void setup() {
  pinMode(ledPin, OUTPUT);  // Set LED pin as output
}

void loop() {
  digitalWrite(ledPin, HIGH); // LED ON
  delay(1000);                // Wait 1 second

  digitalWrite(ledPin, LOW);  // LED OFF
  delay(1000);                // Wait 1 second
}

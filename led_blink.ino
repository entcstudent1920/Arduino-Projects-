// Arduino LED Blink Project

void setup() {
  pinMode(13, OUTPUT);   // LED pin set as output
}

void loop() {
  digitalWrite(13, HIGH); // LED ON
  delay(1000);            // Wait 1 second

  digitalWrite(13, LOW);  // LED OFF
  delay(1000);            // Wait 1 second
}

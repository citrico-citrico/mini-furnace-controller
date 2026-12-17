// Level 0: blink the built-in LED and print to serial
const int LED_PIN = 13;   // built-in LED on most ESP32 DevKit boards (and in Wokwi)

void setup() {
  Serial.begin(115200);        // open serial at 115200 baud
  pinMode(LED_PIN, OUTPUT);
  Serial.println("hello");
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED on");
  delay(500);
  digitalWrite(LED_PIN, LOW);
  Serial.println("LED off");
  delay(500);
}
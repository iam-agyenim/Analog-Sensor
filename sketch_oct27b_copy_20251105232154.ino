const int lightPin = A0;    // Photoresistor
const int ledAnalog = 3;    // LED controlled by light
const int buttonPin = 2;    // Pushbutton
const int ledDigital = 4;   // Digital LED

bool ledState = false;

void setup() {
  pinMode(ledAnalog, OUTPUT);
  pinMode(ledDigital, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600); // Start serial monitor
}

void loop() {
  // --- Read photoresistor ---
  int lightValue = analogRead(lightPin); // 0–1023
  int brightness = map(lightValue, 0, 1023, 255, 0);
  analogWrite(ledAnalog, brightness);

  // --- Button toggle ---
  if (digitalRead(buttonPin) == LOW) {
    ledState = !ledState;
    delay(200);
  }

  // --- Night light feature ---
  // If it's dark (low light value), force LED on
  if (lightValue < 300) {
    digitalWrite(ledDigital, HIGH);
  } else {
    digitalWrite(ledDigital, ledState ? HIGH : LOW);
  }

  // --- Print readings to Serial Monitor ---
  Serial.print("Light: ");
  Serial.print(lightValue);
  Serial.print("  Brightness: ");
  Serial.print(brightness);
  Serial.print("  LED State: ");
  Serial.println(ledState ? "ON" : "OFF");

  delay(200);
}

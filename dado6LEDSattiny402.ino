// ===============================
// Dado eletrônico - ATtiny402
// 6 LEDs via charlieplexing (3 pinos)
// ===============================

#define PIN_A 2   // PA1
#define PIN_B 3   // PA2
#define PIN_C 4   // PA3
#define BUTTON_PIN 0   // PA6

void allOff() {
  pinMode(PIN_A, INPUT);
  pinMode(PIN_B, INPUT);
  pinMode(PIN_C, INPUT);
}

void ledOn(uint8_t highPin, uint8_t lowPin) {
  allOff();
  pinMode(highPin, OUTPUT);
  pinMode(lowPin, OUTPUT);
  digitalWrite(highPin, HIGH);
  digitalWrite(lowPin, LOW);
}

void showNumber(uint8_t n) {
    unsigned long start = millis();

  while (millis() - start < 600) {

    switch (n) {

      case 1:
        ledOn(PIN_A, PIN_C); // L3
        break;

      case 2:
        ledOn(PIN_A, PIN_B); // L1
        delay(2);
        ledOn(PIN_C, PIN_B); // L6
        delay(2);
        break;

      case 3:
        ledOn(PIN_A, PIN_B); // L1
        delay(2);
        ledOn(PIN_A, PIN_C); // L3
        delay(2);
        ledOn(PIN_C, PIN_B); // L6
        delay(2);
        break;

      case 4:
        ledOn(PIN_A, PIN_B); // L1
        delay(2);
        ledOn(PIN_B, PIN_A); // L2
        delay(2);
        ledOn(PIN_B, PIN_C); // L5
        delay(2);
        ledOn(PIN_C, PIN_B); // L6
        delay(2);
        break;

      case 5:
        ledOn(PIN_A, PIN_B); // L1
        delay(2);
        ledOn(PIN_B, PIN_A); // L2
        delay(2);
        ledOn(PIN_A, PIN_C); // L3
        delay(2);
        ledOn(PIN_B, PIN_C); // L5
        delay(2);
        ledOn(PIN_C, PIN_B); // L6
        delay(2);
        break;

      case 6:
        ledOn(PIN_A, PIN_B); // L1
        delay(2);
        ledOn(PIN_B, PIN_A); // L2
        delay(2);
        ledOn(PIN_A, PIN_C); // L3
        delay(2);
        ledOn(PIN_C, PIN_A); // L4
        delay(2);
        ledOn(PIN_B, PIN_C); // L5
        delay(2);
        ledOn(PIN_C, PIN_B); // L6
        delay(2);
        break;
    }
    }
}

void setup() {
  randomSeed(analogRead(0));
  pinMode(BUTTON_PIN, INPUT_PULLUP);
 

}

void loop() {
  if (digitalRead(BUTTON_PIN) == LOW) {
    allOff();
  uint8_t dice = random(1, 7); // 1 a 6
  showNumber(dice);
 }

  allOff();

  
}

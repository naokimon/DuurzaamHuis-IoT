const int ldrPin = A0;
const int ledD3 = D3;
const int ledD5 = D5;
const int ledD6 = D6;

bool weinigLicht(int waarde) {
  return (waarde < 500);
}

void controleerBereik(int waarde) {
  if (waarde >= 500 && waarde < 700) {
    digitalWrite(ledD5, HIGH);
  } else {
    digitalWrite(ledD5, LOW);
  }

  if (waarde >= 700) {
    digitalWrite(ledD6, HIGH);
  } else {
    digitalWrite(ledD6, LOW);
  }
}

void setup() {
  pinMode(ledD3, OUTPUT);
  pinMode(ledD5, OUTPUT);
  pinMode(ledD6, OUTPUT);
}

void loop() {
  int ldrWaarde = analogRead(ldrPin);
  Serial.write(ldrWaarde);

  if (weinigLicht(ldrWaarde)) {
    digitalWrite(ledD3, HIGH);
  } else {
    digitalWrite(ledD3, LOW);
  }

  controleerBereik(ldrWaarde);

  delay(200);
}

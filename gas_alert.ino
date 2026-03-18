// Noxious Gas Alerting System

const int gasSensorPin = A0;
const int buzzerPin = 8;
const int ledPin = 9;

int gasValue = 0;
int threshold = 300;

void setup() {
  Serial.begin(9600);

  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  digitalWrite(buzzerPin, LOW);
  digitalWrite(ledPin, LOW);

  Serial.println("Gas Detection System Started...");
}

void loop() {
  gasValue = analogRead(gasSensorPin);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  if (gasValue > threshold) {
    digitalWrite(buzzerPin, HIGH);
    digitalWrite(ledPin, HIGH);
    Serial.println("Gas Detected! Alert!");
  } else {
    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
    Serial.println("Air is Safe");
  }

  delay(1000);
}

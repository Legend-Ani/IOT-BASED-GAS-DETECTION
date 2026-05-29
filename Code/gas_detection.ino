#define MQ2 34
#define LED 4
#define BUZZER 18

int threshold = 1000;

void setup() {
  Serial.begin(115200);

  pinMode(LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(BUZZER, LOW); // OFF initially

  delay(20000); // MQ2 warm-up
}

void loop() {

  int gasValue = analogRead(MQ2);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  if (gasValue > threshold) {
    digitalWrite(LED, HIGH);
    digitalWrite(BUZZER, HIGH);  // ON
  } else {
    digitalWrite(LED, LOW);
    digitalWrite(BUZZER, LOW);   // OFF
  }

  delay(500);
}
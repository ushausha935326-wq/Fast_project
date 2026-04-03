#define TRIG D5
#define ECHO D6
#define BUZZER D7

long duration;
int distance;
int potholeThreshold = 30; // cm

void setup() {
  Serial.begin(9600);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(BUZZER, LOW);

  Serial.println("Pothole Detection System Started");
}

void loop() {
  // Send trigger pulse
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  // Read echo
  duration = pulseIn(ECHO, HIGH, 30000); // 30 ms timeout

  if (duration == 0) {
    Serial.println("No Echo Detected");
    digitalWrite(BUZZER, LOW);
  } 
  else {
    distance = duration * 0.034 / 2;

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance > potholeThreshold) {
      Serial.println("🚧 POTHOLE DETECTED!");
      digitalWrite(BUZZER, HIGH);
    } else {
      Serial.println("Road Normal");
      digitalWrite(BUZZER, LOW);
    }
  }

  Serial.println("--------------------");
  delay(1000);
}
R

/*
  ===== pir_sensor_test.ino =====
  PIR센서(하얀 돔) 단독 테스트
  - Signal: D6
  - 움직임 감지 시 HIGH로 올라가는 방식이 일반적
  - [주의] PIR은 전원 켜지고 나서 warm-up 시간(보통 10~60초) 필요
    이 시간 동안은 계속 HIGH 뜨거나 불안정할 수 있음 — 정상임
*/

#define PIR_SENSOR_PIN 6

void setup() {
  Serial.begin(9600);
  pinMode(PIR_SENSOR_PIN, INPUT);
  Serial.println("PIR센서 테스트 시작 (센서 안정화까지 잠시 대기해줘)");
}

void loop() {
  int raw = digitalRead(PIR_SENSOR_PIN);
  bool motion = (raw == HIGH);

  Serial.print("raw=");
  Serial.print(raw);
  Serial.print("  움직임=");
  Serial.println(motion ? "감지됨" : "없음");

  delay(300);
}

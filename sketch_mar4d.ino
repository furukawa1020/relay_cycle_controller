const int relayPin = 19;  // リレーを接続するピン

void setup() {
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, LOW);  // 初期状態はOFF（膨らまない）
}

void loop() {
  // 120秒膨らむ
  digitalWrite(relayPin, HIGH);   // リレーON → 膨張開始
  delay(120000);                  // 120秒待機
  
  // 10秒停止
  digitalWrite(relayPin, LOW);    // リレーOFF → 膨張停止／収縮開始
  delay(10000);                   // 10秒待機
  
  // 110秒膨らむ
  digitalWrite(relayPin, HIGH);   // リレーON → 膨張開始
  delay(110000);                  // 110秒待機
  
  // 10秒停止
  digitalWrite(relayPin, LOW);    // リレーOFF → 膨張停止／収縮開始
  delay(10000);                   // 10秒待機
  
  // 以降、同じサイクルを繰り返す
}

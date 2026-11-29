/*점점 지속 시간이 짫아지는 LED 켜고 끄기*/

#define LED 5

void setup () {
  pinMode(LED, OUTPUT);

  const int A = 8; //반복횟수
  int B = 500; //처음 지속(대기)시간
  const int C = 50; //한턴 돌때 감소하는 지속(대기) 시간

  if(B < C) {
    B = C * A;
  }

  for(int i = 0; i < A; i++) {
    digitalWrite(LED, HIGH);
    delay(B);
    digitalWrite(LED, LOW);
    delay(B);

    B = B - C;
    if(B < C) {

      B = C;
    }
  }
}

void loop() {}

  

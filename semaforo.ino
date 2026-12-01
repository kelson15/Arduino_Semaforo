// Sistema de semáforos com passadeiras - Arduino UNO
// Kelson Sebastião - Curso Profissional de Gestão de Redes e Equipamentos Informáticos
// V = semáforo de viaturas (A, B, C) | P = semáforo de peões (A, B, C, D)
// Os pinos "Verde e Encarnado" dos peões usam uma porta NOT: HIGH = verde, LOW = vermelho.

void setup()
{
  pinMode(13, OUTPUT); //PB Verde e Encarnado
  pinMode(12, OUTPUT); //PA Verde e Encarnado
  pinMode(11, OUTPUT); //VB Laranja
  pinMode(10, OUTPUT); //VB Verde
  pinMode(9, OUTPUT); //VA Verde
  pinMode(8, OUTPUT); //VA Laranja
  pinMode(7, OUTPUT); //VB Encarnado
  pinMode(6, OUTPUT); //VA Encarnado
  pinMode(5, OUTPUT); //VC Encarnado
  pinMode(4, OUTPUT); //PD Verde e Encarnado
  pinMode(3, OUTPUT); //PC Verde e Encarnado
  pinMode(2, OUTPUT); //VC Laranja
  pinMode(1, OUTPUT); //VC Verde
}
void loop()
{
  //1 Estado Inicial
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(13, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(2, LOW);
  delay(20000);
  //2 Passar a Via A para Verde
  digitalWrite(12, LOW);
  digitalWrite(7, HIGH);
  digitalWrite(13, LOW);
  digitalWrite(5, HIGH);
  digitalWrite(4, LOW);
  digitalWrite(9, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(6, LOW);
  delay(30000);
  //3 Passar a Via A para Laranja
  digitalWrite(12, LOW);
  digitalWrite(9, LOW);
  digitalWrite(7, HIGH);
  digitalWrite(13, LOW);
  digitalWrite(5, HIGH);
  digitalWrite(4, LOW);
  digitalWrite(8, HIGH);
  digitalWrite(3, HIGH);
  delay(3000);
  //4 Passar Verde todas as passadeiras
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(13, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(8, LOW);
  delay(20000);
  //5 Passar a Via B para Verde
  digitalWrite(6, HIGH);
  digitalWrite(12, LOW);
  digitalWrite(13, LOW);
  digitalWrite(7, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, HIGH);
  digitalWrite(10, HIGH);
  digitalWrite(3, HIGH);
  delay(30000);
  //6 Passar a Via B para Laranja
  digitalWrite(6, HIGH);
  digitalWrite(12, LOW);
  digitalWrite(10, LOW);
  digitalWrite(13, LOW);
  digitalWrite(5, HIGH);
  digitalWrite(4, LOW);
  digitalWrite(11, HIGH);
  digitalWrite(3, HIGH);
  delay(3000);
  //7 Passar Verde todas as passadeiras
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(13, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(11, LOW);
  delay(20000);
  //8 Passar a Via C para Verde
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(12, LOW);
  digitalWrite(13, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(1, HIGH);
  delay(30000);
  //9 Passar a Via C para Laranja
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(12, LOW);
  digitalWrite(13, LOW);
  digitalWrite(1, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(2, HIGH);
  delay(3000);
  // Voltar ao estado Inicial
}

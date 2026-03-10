#include <stdio.h>

int main(){
    float nota;
    float frequencia;

    printf("Digite a nota do estudante:");
    scanf("%f", &nota);
    printf("Digite a frequencia do estudante: ");
    scanf("%f", &frequencia);

    if (nota >= 7 && frequencia >= 75)
    {
        printf("Estudante APROVADO!\n");
    } else {
        printf("Estudante REPROVADO!\n");
    }
    
    return 0;
}
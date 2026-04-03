#include <stdio.h>
#include <stdlib.h>

int main()
{
    float nota_aluno;

    printf("INFORME A NOTA OBTIDA PELO ALUNO: ");
    scanf("%f", &nota_aluno);

    if(nota_aluno >= 7)
    {
        printf("Aluno Aprovado.");
    }
    else if(nota_aluno < 5)
    {
        printf("Aluno Reprovado.");
    }
    else
    {
        printf("Aluno de Recuperacao.");
    }
    return 0;
}

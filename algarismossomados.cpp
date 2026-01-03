#include <stdio.h>

int main()
{

int N, M, dezena, unidade;

printf ("Informe o numero (1-18): ");
scanf ("%d", &N);

if (N > 18)
{
    printf ("Numero invalido, digite novamente.");
}
for (M = 1; M <= 99; M++)
{
    dezena = M / 10;
    unidade = M % 10;

    if (dezena + unidade == N)
    {
        printf ("%d\n", M);
    }
}
}
#include <stdio.h>

int main(){

    char v1, v2, v3, v4, v5, v6, v7, v8, v9;
    printf("Digite 'X' ou 'O' em ordem para que possam preencher as posicoes de 1 a 9\n");
    scanf("%c %c %c %c %c %c %c %c %c", &v1, &v2, &v3, &v4, &v5, &v6, &v7, &v8, &v9);

    if("%c" != 'X' && "%c" != 'O')
        printf("Opera��o Inv�lida");
    else{
        // analisando as verticais:
        if(v1 == v4 && v1 == v7 && v1 == 'X')
           printf("X venceu");
        else if(v1 == v4 && v1 == v7 && v1 == 'O')
            printf("O venceu");
        else if(v2 == v5 && v2 == v8 && v2 == 'X')
            printf("X venceu");
        else if(v2 == v5 && v2 == v8 && v2 == 'O')
            printf("O venceu");
        else if (v3 == v6 && v3 == v9 && v3 == 'X')
            printf("X venceu");
        else if(v3 == v6 && v3 == v9 && v3 == 'O')
            printf("O venceu");

        // analisando as horizontais:
        else if(v1 == v2 && v1 == v3 && v1 == 'X')
            printf("X venceu");
        else if(v1 == v2 && v1 == v3 && v1 == 'O')
            printf("O venceu");
        else if(v4 == v5 && v4 == v6 && v4 == 'X')
            printf("X venceu");
        else if(v4 == v5 && v4 == v6 && v4 == 'O')
            printf("O venceu");
        else if(v7 == v8 && v7 == v9 && v7 == 'X')
            printf("X venceu");
        else if(v7 == v8 && v7 == v9 && v7 == 'O')
            printf("O venceu");

        // analisando as diagonais:
        else if(v1 == v5 && v1 == v9 && v1 == 'X')
            printf("X venceu");
        else if(v1 == v5 && v1 == v9 && v1 == 'O')
            printf("O venceu");
        else if(v3 == v5 && v3 == v7 && v3 == 'X')
            printf("X venceu");
        else if(v3 == v5 && v3 == v7 && v3 == 'O')
            printf("O venceu");
        else
            printf("Empatou");
    }
}

//Trabalho realizado por:
//Tomás Marques nº 100104 MEEC

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*void init_TTTboard(char [][9]);
const int linhas = 9;
const int colunas = 9;
void joga_TTTboard(char,char [9][9]);
*/

int main()
{

/*
    int RAND_NUM;
    int lower = 0, upper = 9;

    srand(time(NULL));

    RAND_NUM = (rand() % (upper - lower + 1)) + lower;

    printf("%d", RAND_NUM);
*/

/*
        do{
            int dificuldade;

        printf("Escolha uma das 3 dificuldades do jogo(insira um número entre 1 e 3):\n");
        scanf("%d", &dificuldade);

            if(dificuldade == 1){
                printf("facil\n");
                EXIT_SUCCESS;
            }else if(dificuldade == 2){
                printf("normal\n");
                EXIT_SUCCESS;
            }else if(dificuldade == 3){
                printf("dificil\n");
                EXIT_SUCCESS;
            }else{
                printf("Tente novamente\n");
            }
            }while(dificuldade != 1 || dificuldade != 2 || dificuldade != 3);
*/

//    system("COLOR FC");

    int i,j;
    char gridu[11][11],griduv[11][11],gridc[11][11],gridcv[11][11];

    for(i = 1 ; i < 10; i++)
    {
        for(j = 1; j < 10; j++)
        {
            gridc[i][j]='-';
            gridu[i][j]='-';
            gridcv[i][j]='-';
        }
    }
    for(i = 1; i < 10; i++)
    {
        for(j=1;j<10;j++)
            printf(" ");
        if(i==0)
        {
            printf("  ");
            for(j = 1 ; j < 10; j++)
            printf("%d ",j);
            printf("\n");
            for(j = 1; j < 10; j++)
            printf(" ");
        }
        printf("%d ",i);
        for(j=0;j<10;j++)
            printf("%c ",gridu[i][j]);
        printf("\n");

    }
    printf("            A B C D E F G H");


    return 0;

    }


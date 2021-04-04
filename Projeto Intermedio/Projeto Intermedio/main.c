//Trabalho realizado por:
//Tomás Marques nº 100104 MEEC

#include <stdio.h>
#include <time.h>
#include <stdlib.h>


void init_TTTboard(char [][9]);
const int linhas = 9;
const int colunas = 9;
void joga_TTTboard(char,char [9][9]);
//int board[linhas][colunas];

int main()
{
    int dificuldade;

    do{
        printf("Escolha uma das 3 dificuldades do jogo(insira um número entre 1 e 3):\n");
        scanf("%d", &dificuldade);
            if(dificuldade == 1){
                printf("facil\n");
            }else if(dificuldade == 2){
                printf("normal\n");
            }else if(dificuldade == 3){
                printf("dificil\n");
            }else{
                printf("Tente novamente agora com um número entre 1 e 3\n");
            }
            }while(dificuldade != 1 || dificuldade != 2 || dificuldade != 3);

    /*system("COLOR FC");

    int i,j,k=0,x,y,chk=0,win=0,uposa[5][2],uposb[4][2],uposd[3][2],uposc[2][2],a=0,b=0,c=0,d=0,probab,diff;
    char gridu[10][10],griduv[10][10],gridc[10][10],gridcv[10][10],orin[2],tempstr[10];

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
        for(j=0;j<9;j++)
            printf("%c ",gridu[i][j]);
        printf("\n");

    }
    printf("            A B C D E F G H");
    */



    return 0;

    }


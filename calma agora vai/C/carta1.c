#include <stdio.h>

int main(){


char  Estado [20], Código[20], Nome_da_cidade [50];    
int População,Número_de_pontos_turísticos;
float Área, PIB;
//declaração e atribuições de dados dentro das variáveis//

    printf("***BEM-VINDO AO JOGO DE SUPERTRUNFO***\n");
    printf("CARTA 1\n");
    
    printf("Selecione seu Estado: ");
scanf("%s", Estado);

    printf("Selecione seu Código: ");
scanf("%s", Código);

    printf("Selecione o nome da cidade: ");
scanf("%s", Nome_da_cidade);     
    printf("_________________________________\n");

    printf("População: ");
            scanf("%i", &População);
                printf("Número de pontos turísticos: ");
                    scanf("%i", &Número_de_pontos_turísticos);
                        printf("Área: ");
                            scanf("%f", &Área);
                                printf("PIB: ");
                                    scanf("%f", &PIB);

                                    printf(" \n");

//entrada de dados concluída, com exceção do cálculo da densidade populacional e PIB per Capita.//

   
float PIB_per_Capita, Densidade_Populacional;

PIB_per_Capita = População/PIB;
Densidade_Populacional = População/Área;

//Cálculo de variáveis de int e float com casting para forçar a conversão em float.//

    printf("CHANGE YOUR HEART!\n");

    printf("________________________________\n");
    printf("CARTA 1\n");
    printf("Seu Estado: %s\n", Estado);
    printf("Seu Código: %s\n", Código);
    printf("Sua cidade: %s\n", Nome_da_cidade);
    printf("População: %i\n", População);
    printf("Pontos turísticos: %i\n", Número_de_pontos_turísticos);
    printf("Área:  %fkm²\n", Área);
    printf("PIB: %f\n", PIB);


    printf("A densidade Populacional é: %fhab/km²\n", Densidade_Populacional);
    printf("O PIB per Capita é: %f reais\n", PIB_per_Capita);






}
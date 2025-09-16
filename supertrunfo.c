#include <stdio.h>

int main() {
    //  --> Carta1
    char    estado1;
    char    codigo1[4];
    char    cidade1[50];
    int     populacao1;
    float   area1;
    float   pib1;
    int     pontosTuristicos1;

    //  --> Carta2
    char    estado2;
    char    codigo2[4];
    char    cidade2[50];
    int     populacao2;
    float   area2;
    float   pib2;
    int     pontosTuristicos2;

    // --> Cadrasto Carta1 
    printf("==> Cadrastro da Carta 1 <==\n\n");
    
    printf("Por favor, informe a letra do Estado (A a H): ");
    scanf(" %c", &estado1);

    printf("Informe o Codigo da Carta (Exemplo: A01, obs: Deve ser a letra do estado seguida de um numero de 01 a 04): ");
    scanf("%s", codigo1);

    printf("Informe o Nome da Cidade (Exemplo: Sao Goncalo): ");
    scanf(" %[^\n]", cidade1);  

    printf("Informe a Populacao da cidade: ");
    scanf("%d", &populacao1);

    printf("Informe a Area da cidade em km2: ");
    scanf("%f", &area1);

    printf("Informe o PIB da cidade (Em bilhoes): ");
    scanf("%f", &pib1);

    printf("Informe o Numero de Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos1);

    // --> Cadrasto Carta2 
    printf("\n");

    printf("==> Cadrastro da Carta 2 <==\n\n");
    
    printf("Por favor, informe a letra do Estado (A a H): ");
    scanf(" %c", &estado2);

    printf("Informe o Codigo da Carta (Exemplo: B02, obs: Deve ser a letra do estado seguida de um numero de 01 a 04): ");
    scanf("%s", codigo2);

    printf("Informe o Nome da Cidade (Exemplo: Guarulhos): ");
    scanf(" %[^\n]", cidade2);  

    printf("Informe a Populacao da cidade: ");
    scanf("%d", &populacao2);

    printf("Informe a Area da cidade em km2: ");
    scanf("%f", &area2);

    printf("Informe o PIB da cidade (Em bilhoes): ");
    scanf("%f", &pib2);

    printf("Informe o Numero de Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos2);    

    // --> Exibir as cartas
    printf("\n=====================================\n");
    printf("        Carta1\n");
    printf("\n=====================================\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Pontos Turisticos: %d\n", pontosTuristicos1);

    printf("\n=====================================\n");
    printf("        Carta2\n");
    printf("\n=====================================\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Pontos Turisticos: %d\n", pontosTuristicos2);

    return 0;
}
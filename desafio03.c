#include <stdio.h>
#include <windows.h>

typedef struct {
    char produto[50];
    int quantidade;
    char localizacao[50];
    float valorUnitario;
} Item;

int main() {
	SetConsoleOutputCP(CP_UTF8);
    FILE *arquivo = fopen("inventario.csv", "r");
    Item item;
    char linha[100];

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return;
    }

    fgets(linha, sizeof(linha), arquivo);

    printf("RELATÓRIO DE INVENTÁRIO\n\n");

    while (fscanf(arquivo, "%49[^,],%d,%49[^,],%f\n",
                  item.produto,
                  &item.quantidade,
                  item.localizacao,
                  &item.valorUnitario) == 4) {

        float valorTotal = item.quantidade * item.valorUnitario;

        printf("Produto: %s\n", item.produto);
        printf("Quantidade: %d\n", item.quantidade);
        printf("Localização: %s\n", item.localizacao);
        printf("Valor Total: R$ %.2f\n\n", valorTotal);
    }

    fclose(arquivo);
    return 0;
}
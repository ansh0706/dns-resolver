#include <stdio.h>
#include <netdb.h>
#include <arpa/inet.h>

// Nome e versão do programa
//==========================
#define NOME_PROG "dns-resolver"
#define VER_PROG "1.0"

int main(int argc, char *argv[]) {

    // Cabeçalho do programa
    //======================
    printf("=========================================\n");
    printf("%s v%s                  [Ctrl+C] Cancelar\n", NOME_PROG, VER_PROG);
    printf("=========================================\n");

    if (argc != 2) {
        fprintf(stderr, "Usage: %s hostname\n", argv[0]);
        return 1;
    }

    struct hostent *target = gethostbyname(argv[1]);

    if (target == NULL) {
        fprintf(stderr, "Erro: hostname nao encontrado.\n");
        return 1;
    }

    printf("Address: %s\n", inet_ntoa(*((struct in_addr *)target->h_addr_list[0])));

    // Encerra o programa sem erros
    //=============================
    return 0;
}



 

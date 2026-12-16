#include <stdio.h>
#include <zlib.h>

int main(void) {
    printf("Ambiente C funcionando!\n");
    printf("Versao da zlib: %s\n", zlibVersion());

    return 0;
}
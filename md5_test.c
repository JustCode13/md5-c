#include "md5.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (!argv[1]) {
        printf("No text given\n");
        return 0;
    }
    const char *message = argv[1];
    uint8_t digest[16];

    md5_context ctx;

    md5_init(&ctx);
    md5_digest(&ctx, (void *)message, strlen(message));
    md5_output(&ctx, digest);

    for (int i = 0; i < 16; i++) {
        printf("%02x", digest[i]);
    }

    printf("\n");
    return 0;
}

#include <inttypes.h>
#include <stdio.h>

#include "bitkit.h"

int main(void)
{
    const uint32_t values[] = { 0u, 1u, 0xFFu, 0x80000000u, 0xFFFFFFFFu };
    const size_t n = sizeof values / sizeof values[0];

    for (size_t i = 0; i < n; i++) {
        printf("popcount(0x%08" PRIX32 ") = %u\n",
               values[i], bk_popcount32(values[i]));
    }
    return 0;
}
#include "bitkit.h"

unsigned bk_popcount32(uint32_t x)
{
    unsigned count = 0;

    while (x != 0) {
        count += x & 1u;
        x >>= 1;
    }
    return count;
}
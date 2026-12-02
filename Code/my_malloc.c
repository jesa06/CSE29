#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stddef.h>

char heap[100];

struct Block {
    size_t size; //Number of payload bytes
    int free; //1 if available, 0 if allocated
};

void *my_malloc(size_t bytes) {
    //Create a pointer to a struct Block at the beginning of heap.
    struct Block *blockPtr = (struct Block *)heap;


//Initialize the block's size to the heap size minus the header size.
    blockPtr->size = sizeof(heap) - sizeof(struct Block);


//Mark the block as free.
    blockPtr->free = 1;



//Check whether the block has enough space for the requested bytes. If not, return NULL.
if (blockPtr->size >= bytes) {
    blockPtr->free = 0; //Mark the block as allocated.
} else {
    return NULL;
}


// Return a pointer to the payload (the address immediately after the header).
    return (void *)((char *)blockPtr + sizeof(struct Block) );
}

int main() {
    int *address = my_malloc(5 * sizeof(int));
    if (address == NULL) {
        return 1;
    }

    int inputArr[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        address[i] = inputArr[i];
    }

    for (int i = 0; i < 5; i++) {
        printf("%d\n", address[i]);
    }
    
    return 0;
}
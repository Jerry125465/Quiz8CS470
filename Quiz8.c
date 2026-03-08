#include <stdio.h>

#define PAGE_SIZE 1024
#define MAX_PAGES 4

int main() {
    int N;
    int logical;
    
    // Page table with 4 pages
    int page_table[MAX_PAGES] = {5, 2, 9, 1};

    printf("Enter number of logical addresses (N):\n");
    scanf("%d", &N);

    printf("Enter logical address(es), one per line:\n");

    // Process each logical address
    for (int i = 0; i < N; i++) {
        scanf("%d", &logical);

        // Calculate page number and offset
        int page = logical / PAGE_SIZE;
        int offset = logical % PAGE_SIZE;

        // Check if the page number is valid
        if (page < 0 || page >= MAX_PAGES) {
            printf("Logical: %d | INVALID (page out of range)\n", logical);
        
        } else {
            
            // Get the frame number from the page table
            int frame = page_table[page];

            // Calculate the physical address
            int physical = frame * PAGE_SIZE + offset;

            printf("Logical: %d | Page: %d | Offset: %d | Frame: %d | Physical: %d\n",
                   logical, page, offset, frame, physical);
        }
    }

    return 0;
}
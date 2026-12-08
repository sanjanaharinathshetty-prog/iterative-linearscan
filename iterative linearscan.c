#include <stdio.h>
#include <stdlib.h>
 #include<time.h>
int main() {

int n, i, j, temp, key, pos = -1;
printf("Enter number of elements: "); scanf("%d",
&n);
int arr[n]; srand(time(NULL));
for (i = 0; i < n; i++) arr[i] = rand()
% 100; printf("\nGenerated
Array:\n");
for (i = 0; i < n; i++) printf("%d ", arr[i]); printf("\n");
key = arr[rand() % n]; printf("\nSearch Key
(guaranteed match): %d\n", key);
clock_t start1 = clock();
for (i = 0; i < n; i++) { if
(arr[i] == key) { pos = i;
break;
}
}
clock_t end1 = clock(); double timeLinear = ((double)(end1 -
start1)) / CLOCKS_PER_SEC; printf("Key found at index:
%d\n", pos); printf("Time taken by Linear Search: %f
seconds\n", timeLinear); clock_t start2 = clock(); for (i = 0; i <
n - 1; i++) { for (j = 0; j < n - i - 1; j++) { if (arr[j] > arr[j + 1])
{ temp = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = temp;
}
}
}
clock_t end2 = clock(); double timeBubble = ((double)(end2 -
start2)) / CLOCKS_PER_SEC; printf("\nSorted Array:\n"); for
(i = 0; i < n; i++) printf("%d ", arr[i]); printf("\n"); printf("Time
taken by Bubble Sort: %f seconds\n", timeBubble); printf("\n---
Comparison ---\n"); printf("Linear Search Time (O(n)) : %f

sec\n", timeLinear); printf("Bubble Sort Time (O(n^2)) : %f
sec\n", timeBubble); return 0;
}
#include <stdio.h>
 
int main() {
    int N;   
    scanf("%d", &N);  
    long long sum = 0;
    for (int i = 0; i < N; i++) {
       int A[N];
        scanf("%d", &A[N]);
       sum= sum+A[N]; // Add the number to sum
    }
     
    if (sum < 0) {
       sum = -sum; // Convert negative sum to positive
        }
    
     printf("%lld\n", sum);
    return 0;
}
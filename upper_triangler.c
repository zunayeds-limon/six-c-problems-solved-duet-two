#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);

    int a[n][n];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&a[i][j]);

    printf("Upper Triangular Matrix:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j >= i)
                printf("%d ", a[i][j]);
            else
                printf("0 ");
        }
        printf("\n");
    }
    return 0;
}




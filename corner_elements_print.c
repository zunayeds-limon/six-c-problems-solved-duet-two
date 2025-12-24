#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);

    int a[r][c];
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            scanf("%d",&a[i][j]);

    printf("Corner elements:\n");
    printf("%d %d\n", a[0][0], a[0][c-1]);
    printf("%d %d\n", a[r-1][0], a[r-1][c-1]);

    return 0;
}





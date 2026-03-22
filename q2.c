#include <stdio.h>

void cubeElements(int *p, int n)
{
    for (int i = 0; i < n; i++)
    {
        int val = *(p + i);
        int cube = val * val * val;
        printf("%d ", cube);

        if ((i + 1) % n == 0)
    printf("\n");
    }
}

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n][n];

    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nCubes of all elements:\n");

  
    cubeElements(&a[0][0], n * n);

    return 0;
}
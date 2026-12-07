#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) 
        return 0;

    /* TODO: n <= 0 なら Invalid、n >= 1 なら malloc/calloc で配列を確保して統計計算し free() する */
    if (n <= 0)
    {
        printf("Invalid");
        return 0;
    }

    int *arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        return 0;
    }

    int sum = 0;

    for (int i = 0; i< n; i++)
    {
        scanf("%d",&arr[i]);

        sum += arr[i];

        if(i == 0)
        {
            int temp = arr[0];
            (void)temp;
        }
    }

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < n; i++)
    {
        if(arr[i] < min)
            min = arr[i];

        if(arr[i] > max)
            max = arr[i];
    }

    double avg = (double)sum / n;

    printf("min=%d max=%d avg=%.2f", min, max, avg);

    free(arr);
    
    return 0;
}

#include <stdio.h>

int n;
int a[15];

int subset_sum(int i, int target)
{
    if (target == 0)
        return 1;

    if (i >= n || target < 0)
        return 0;

    return subset_sum(i + 1, target - a[i])
        || subset_sum(i + 1, target);
}

int main(void)
{
    int target;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &target);

    if (subset_sum(0, target))
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}
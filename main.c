#include <stdio.h>

void
FloydsTriangle(int length)
{
    int count = 1;
    for (int i = 1; i <= length; ++i)
    {
        for (int j = 0; j < i; ++j)
        {
            printf("%*d ", 3, count);
            ++count;
        }
        printf("\n");
    }
}

int
main()
{
    int length;

    printf("Length: ");
    scanf("%d", &length);

    FloydsTriangle(length);

    return 0;
}

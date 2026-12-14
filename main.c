#include <stdio.h>

// 2つの整数を交換する関数
void swap_numbers(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void)
{
    int count;
    int numbers[100];
    int current_index;
    int search_index;
    int min_index;

    if (scanf("%d", &count) != 1) return 0;

    // 整数を配列に入力する
    for (current_index = 0; current_index < count; current_index++)
    {
        scanf("%d", &numbers[current_index]);
    }

    // 選択ソートで昇順に並べ替える
    for (current_index = 0; current_index < count - 1; current_index++)
    {
        min_index = current_index;

        for (search_index = current_index + 1; search_index < count; search_index++)
        {
            if (numbers[search_index] < numbers[min_index])
            {
                min_index = search_index;
            }
        }

        if (min_index != current_index)
        {
            swap_numbers(&numbers[current_index], &numbers[min_index]);
        }
    }

    // 並べ替えた結果を空白区切りで出力する
    for (current_index = 0; current_index < count; current_index++)
    {
        printf("%d", numbers[current_index]);
        if (current_index < count - 1) printf(" ");
    }

    printf("\n");
    return 0;
}

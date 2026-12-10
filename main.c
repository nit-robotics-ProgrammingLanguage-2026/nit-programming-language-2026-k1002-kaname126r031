#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    int row_sum[ROWS] = {0};
    int col_sum[COLS] = {0};
    int total = 0;
    /* 3×4の行列を読み込む */
    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            scanf("%d", &mat[r][c]);
        }
    }
    /* 行合計・列合計・全体合計を計算 */
    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            row_sum[r] += mat[r][c];
            col_sum[c] += mat[r][c];
            total += mat[r][c];
        }
    }
    printf("row: %d %d %d\n",
           row_sum[0], row_sum[1], row_sum[2]);
    printf("col: %d %d %d %d\n",
           col_sum[0], col_sum[1], col_sum[2], col_sum[3]);

    printf("sum: %d\n", total);
    
    return 0;
}

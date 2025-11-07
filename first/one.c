#include <stdio.h>

// 计算斐波那契数列前n项
void fibonacci(int n) {
    int first = 1, second = 1, next;
    int i;

    // 处理n为0或负数的情况
    if (n <= 0) {
        printf("请输入正整数\n");
        return;
    }

    printf("斐波那契数列前%d项：\n", n);
    for (i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;  // 计算下一项
        first = second;         // 更新前项
        second = next;          // 更新后项
    }
    printf("\n");
}

int main() {
    int num;
    printf("请输入要显示的斐波那契数列项数：");
    scanf("%d", &num);
    
    fibonacci(num);  // 调用函数计算并打印
    
    return 0;
}

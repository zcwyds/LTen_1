#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct Player {
    char name[20];
    int magic;
    int health;
};

int main(void) {
    struct Player p;
    FILE* fp;
    int n, i;

    /* 保存玩家信息到硬盘 */
    fp = fopen("players.txt", "w");
    printf("输入玩家数量: ");
    scanf_s("%d", &n);
    for (i = 0; i < n; i++) {
        scanf_s("%s %d %d", p.name, 20, &p.magic, &p.health);
        fprintf(fp, "%s %d %d\n", p.name, p.magic, p.health);
    }
    fclose(fp);

    /* 读取文件并输出 */
    fp = fopen("players.txt", "r");
    printf("\n名字\t魔法\t健康\n");
    while (fscanf(fp, "%s %d %d", p.name, &p.magic, &p.health) == 3) {
        printf("%s\t%d\t%d\n", p.name, p.magic, p.health);
    }
    fclose(fp);

    return 0;
}

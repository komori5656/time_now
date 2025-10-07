#include <stdio.h>
#include <time.h>

#define FILENAME "WhatTimeIs.txt"

void get_datetime(char *buffer, size_t size) {
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    strftime(buffer, size, "%Y-%m-%d %H:%M:%S", t);
}

int main(void) {
    char datetime[32];
    get_datetime(datetime, sizeof(datetime));

    FILE *fp = fopen(FILENAME, "a");
    if (!fp)
    {
        perror("ファイルオープン失敗");
        return 1;
    }

    fprintf(fp, "%s\n", datetime);
    fclose(fp);

    printf("保存しました: %s\n", datetime);
    return 0;
}


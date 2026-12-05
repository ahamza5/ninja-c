#include <stdio.h>
#include <string.h>

void print_banner(const char *project_name) {
    printf("==============================\n");
    printf("  %s - Lightweight C Tool\n", project_name);
    printf("==============================\n");
}

int count_words(const char *text) {
    int count = 0;
    int in_word = 0;

    for (size_t i = 0; text[i] != '\0'; i++) {
        if (text[i] == ' ' || text[i] == '\n' || text[i] == '\t') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            count++;
        }
    }
    return count;
}

int main(void) {
    const char *sample = "Fast clean C utility for everyday tasks";
    print_banner("ninja-c");
    printf("Sample text: \"%s\"\n", sample);
    printf("Word count : %d\n", count_words(sample));
    return 0;
}

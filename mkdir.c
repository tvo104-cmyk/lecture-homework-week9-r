#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <sys/stat.h>

int main(int argc, char *argv[]) {
    int r;
    if (argc < 2) {
        printf("Usage: %s dirname\n", argv[0]); 
        exit(1);
    }
    
    for (int i; i < argc; ++i){
        if ((r = mkdir(argv[i], 0755)) < 0) {
            perror(argv[i]); // print error message
        }
    }
    
    return 0;
}
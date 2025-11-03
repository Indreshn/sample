#include <stdio.h>
#include <dirent.h>
#include <stdlib.h>

void list_directory(const char *path) {
    DIR *dir;
    struct dirent *entry;

    // 1. Open the directory
    dir = opendir(path);
    if (dir == NULL) {
        perror("opendir failed");
        return;
    }

    printf("Listing contents of: %s\n", path);

    // 2. Read entries until the end (readdir returns NULL)
    while ((entry = readdir(dir)) != NULL) {
        // Print the name of the file or directory
        printf("%s\n", entry->d_name);
    }

    // 3. Close the directory
    closedir(dir);
}

int main(int argc, char *argv[]) {
    // Determine the directory to list (current directory if no argument is provided)
    const char *dir_path = (argc > 1) ? argv[1] : "."; 
    
    list_directory(dir_path);
    
    return 0;
}

#include <unistd.h>
int main() {
    const char *message = "Hello, System Call. I'm a Year 2 student!\n";
    write(1, message, 42); // File descriptor 1 is stdout
    return 0;
}
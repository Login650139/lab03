#include "print.h"
#include <fstream>
int main() {
    std::ofstream log("log.txt");
    log << "hello";
    log.close();
    print("hello");
    return 0;
}

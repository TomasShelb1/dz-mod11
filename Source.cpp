#include <iostream>
#include <fstream>
#include <string>

char encryptChar(char c, int key) {
    return (char)(c + key);
}

void processCipher(const std::string& input_name, const std::string& output_name, int key) {
    std::ifstream input;
    std::ofstream output;

    input.open(input_name.c_str());
    output.open(output_name.c_str());

    if (!input.is_open() || !output.is_open()) {
        std::cout << "error: could not open files" << std::endl;
        return;
    }

    char current_char;
    while (input.get(current_char)) {
        char encrypted = encryptChar(current_char, key);
        output.put(encrypted);
    }

    input.close();
    output.close();

    std::cout << "success: file encrypted" << std::endl;
}

int main() {
    std::string file_in = "input.txt";
    std::string file_out = "output.txt";
    int shift_key = 3;
    processCipher(file_in, file_out, shift_key);
}
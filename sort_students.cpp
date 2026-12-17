#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    const int MAX_STUDENTS = 100;
    const int NAME_WIDTH = 15;
    const int ID_WIDTH = 12;
    const int GPA_WIDTH = 8;

    std::string names[MAX_STUDENTS];
    int ids[MAX_STUDENTS];
    double gpas[MAX_STUDENTS];
    int student_count = 0;

    std::ifstream input_file("student.txt");
    if (!input_file) {
        std::cerr << "Error: Could not open student.txt. "
                  << "Make sure it is in the working directory.\n";
        return 1;
    }

    while (student_count < MAX_STUDENTS) {
        if (!(input_file >> names[student_count])) {
            if (input_file.eof()) {
                break;
            }

            std::cerr << "Error: Could not read a student name from student.txt.\n";
            return 1;
        }

        if (!(input_file >> ids[student_count] >> gpas[student_count])) {
            std::cerr << "Error: student.txt contains an incomplete or invalid record.\n";
            return 1;
        }

        student_count++;
    }

    if (student_count == MAX_STUDENTS) {
        std::string extra_name;
        if (input_file >> extra_name) {
            std::cerr << "Error: student.txt contains more than 100 records.\n";
            return 1;
        }
    }

    if (student_count == 0) {
        std::cerr << "Error: student.txt does not contain any student records.\n";
        return 1;
    }

    // Bubble sort by name and move each record's ID and GPA with its name.
    for (int pass = 0; pass < student_count - 1; pass++) {
        bool swapped = false;

        for (int current = 0; current < student_count - pass - 1; current++) {
            if (names[current] > names[current + 1]) {
                std::string temp_name = names[current];
                names[current] = names[current + 1];
                names[current + 1] = temp_name;

                int temp_id = ids[current];
                ids[current] = ids[current + 1];
                ids[current + 1] = temp_id;

                double temp_gpa = gpas[current];
                gpas[current] = gpas[current + 1];
                gpas[current + 1] = temp_gpa;

                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }

    std::ofstream output_file("sorted_student.txt");
    if (!output_file) {
        std::cerr << "Error: Could not create sorted_student.txt.\n";
        return 1;
    }

    output_file << std::left
                << std::setw(NAME_WIDTH) << "Name"
                << std::setw(ID_WIDTH) << "ID"
                << std::setw(GPA_WIDTH) << "GPA" << '\n';

    for (int index = 0; index < student_count; index++) {
        output_file << std::left
                    << std::setw(NAME_WIDTH) << names[index]
                    << std::setw(ID_WIDTH) << ids[index]
                    << std::fixed << std::setprecision(1)
                    << gpas[index] << '\n';
    }

    if (!output_file) {
        std::cerr << "Error: A problem occurred while writing sorted_student.txt.\n";
        return 1;
    }

    std::cout << "Sorted " << student_count
              << " student records and saved them to sorted_student.txt.\n";

    return 0;
}

#include <iostream>
#include <limits>
#include <string>

namespace {
constexpr int MAX_RECORDS = 100;

struct Patient {
    std::string name;
    int age{};
    std::string gender;
    std::string contact;
    std::string medicalHistory;
    std::string testResult;
    std::string treatment;
};

struct Hospital {
    std::string name;
    std::string location;
    int capacity{};
    int availableBeds{};
};

std::string readText(const std::string& prompt) {
    std::string value;
    std::cout << prompt;
    std::getline(std::cin >> std::ws, value);
    return value;
}

int readNonNegativeInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value && value >= 0) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Please enter a valid non-negative number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

int readMenuChoice() {
    int choice;
    while (true) {
        std::cout << "\n========== Hospital Management System ==========\n"
                  << "1. Add patient\n"
                  << "2. Add hospital\n"
                  << "3. Show patients\n"
                  << "4. Show hospitals\n"
                  << "5. Exit\n"
                  << "Enter your choice: ";
        if (std::cin >> choice) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return choice;
        }
        std::cout << "Please enter a number from 1 to 5.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void addPatient(Patient patients[], int& patientCount) {
    if (patientCount >= MAX_RECORDS) {
        std::cout << "Patient storage is full.\n";
        return;
    }

    Patient patient;
    std::cout << "\n--- Add Patient ---\n";
    patient.name = readText("Patient name: ");
    patient.age = readNonNegativeInt("Patient age: ");
    patient.gender = readText("Gender: ");
    patient.contact = readText("Contact information: ");
    patient.medicalHistory = readText("Medical history: ");
    patient.testResult = readText("Test result: ");
    patient.treatment = readText("Treatment: ");

    patients[patientCount++] = patient;
    std::cout << "Patient record added successfully.\n";
}

void addHospital(Hospital hospitals[], int& hospitalCount) {
    if (hospitalCount >= MAX_RECORDS) {
        std::cout << "Hospital storage is full.\n";
        return;
    }

    Hospital hospital;
    std::cout << "\n--- Add Hospital ---\n";
    hospital.name = readText("Hospital name: ");
    hospital.location = readText("Hospital location: ");
    hospital.capacity = readNonNegativeInt("Hospital capacity: ");
    hospital.availableBeds = readNonNegativeInt("Available beds: ");

    if (hospital.availableBeds > hospital.capacity) {
        std::cout << "Available beds cannot exceed total capacity. Record was not added.\n";
        return;
    }

    hospitals[hospitalCount++] = hospital;
    std::cout << "Hospital record added successfully.\n";
}

void showPatients(const Patient patients[], int patientCount) {
    std::cout << "\n--- Patient Records (" << patientCount << ") ---\n";
    if (patientCount == 0) {
        std::cout << "No patient records found.\n";
        return;
    }

    for (int i = 0; i < patientCount; ++i) {
        const Patient& patient = patients[i];
        std::cout << "\nPatient " << i + 1 << "\n"
                  << "Name: " << patient.name << '\n'
                  << "Age: " << patient.age << '\n'
                  << "Gender: " << patient.gender << '\n'
                  << "Contact: " << patient.contact << '\n'
                  << "Medical history: " << patient.medicalHistory << '\n'
                  << "Test result: " << patient.testResult << '\n'
                  << "Treatment: " << patient.treatment << '\n';
    }
}

void showHospitals(const Hospital hospitals[], int hospitalCount) {
    std::cout << "\n--- Hospital Records (" << hospitalCount << ") ---\n";
    if (hospitalCount == 0) {
        std::cout << "No hospital records found.\n";
        return;
    }

    for (int i = 0; i < hospitalCount; ++i) {
        const Hospital& hospital = hospitals[i];
        std::cout << "\nHospital " << i + 1 << "\n"
                  << "Name: " << hospital.name << '\n'
                  << "Location: " << hospital.location << '\n'
                  << "Capacity: " << hospital.capacity << '\n'
                  << "Available beds: " << hospital.availableBeds << '\n';
    }
}
} // namespace

int main() {
    Patient patients[MAX_RECORDS];
    Hospital hospitals[MAX_RECORDS];
    int patientCount = 0;
    int hospitalCount = 0;

    bool running = true;
    while (running) {
        switch (readMenuChoice()) {
            case 1:
                addPatient(patients, patientCount);
                break;
            case 2:
                addHospital(hospitals, hospitalCount);
                break;
            case 3:
                showPatients(patients, patientCount);
                break;
            case 4:
                showHospitals(hospitals, hospitalCount);
                break;
            case 5:
                running = false;
                std::cout << "Exiting Hospital Management System. Goodbye!\n";
                break;
            default:
                std::cout << "Invalid choice. Please select an option from 1 to 5.\n";
        }
    }

    return 0;
}

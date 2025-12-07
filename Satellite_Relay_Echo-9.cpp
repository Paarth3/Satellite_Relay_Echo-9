#include <iostream>

int main(){

    // --- Part 1 ---
    std::string username;
    
    std::cout << "Please enter your username: ";
    std::getline(std::cin, username);

    if(username.empty()){
        std::cout << "Username cannot be empty. \n";
    }
    else if(username.length() > 12){
        std::cout << "Username too long. \n";
    }
    else{
        std::cout << (username.append("@echo.net")).insert(0, "Welcome ") << '\n';
    }

    // --- Part 2 ---
    int signal_strength = 0;

    while(signal_strength < 100){
        std::cout << "What is the current signal strength: ";
        std::cin >> signal_strength;
        std::cout << "Searching... \n";
    }

    std::cout << "Signal Locked. \n";    

    // --- Part 3 ---
    char userchar;

    do{
        std::cout << "Menu: \n P - Ping Status \n R - Reset Relay \n Q - Quit \n";
        std::cout << "Please enter your selection: ";
        std::cin >> userchar;
        
        if(userchar == 'P'){std::cout << "Pong! \n";}
        else if(userchar == 'R'){std::cout << "Resetting... \n";}
        else if(userchar == 'Q'){std::cout << "Goodbye. \n";}

    }while(userchar != 'Q');

    // --- Part 4 ---
    for(int i = 1; i<=10; i++){
        if(i == 5){
            std::cout << "Bad Packet - Skipping \n";
            continue;
        }
        else if(i == 9){
            std::cout << "System Failure - Abort \n";
            break;
        }
        else{
            std::cout << "Processing Packet " << i << '\n';
        }
    }

    // --- Final Part ---
    std::string scrambled_message;
    char noise_char;

    std::cout << "Enter the scrambled message: ";
    std::getline(std::cin >> std::ws, scrambled_message);

    std::cout << "Enter the noise character: ";
    std::cin >> noise_char;

    while(scrambled_message.find(noise_char) != -1){
        scrambled_message.erase(scrambled_message.find(noise_char), 1);
    }

    std::cout << "Decoded Message: " << scrambled_message;

    return 0;
}
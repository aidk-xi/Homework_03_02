#include <iostream>

class Counter {
    private:
    int value;

    public:
    void increment (){
        value++;
    }
    void decrement (){
        value--;
    }
    int get () const {
        return value;
    }
    Counter (){
        value = 1;
    }
    Counter (int start) {
        value = start; 
    }

};
int main () {
    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: \n";
    std::string answer;
    std::cin >> answer;
    Counter counter;
    if (answer == "да"|| answer == "Да") {
        int start;
        std::cout << "Введите начальное значение счётчика: ";
        std::cin >> start; std::cout << " \n";
        counter = Counter(start);
    }
    while (true){
        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
        char command;
        std::cin >> command; std::cout << "\n";
        if (command == '+') {
            counter.increment();
        }
        else if (command =='-') {
            counter.decrement();
        }
        else if (command =='=') {
            std::cout << counter.get() << "\n";
        }
        else if (command == 'x') {
            std::cout << "До свидания!" << "\n";
            break;
        }
    }

}

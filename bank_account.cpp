#include <iostream>

int main() {

  int Choice;
  double Cash = 0;
  double Balance = 10000;
  double Amount = 0;

  while (true) {
    std::cout << "----------------------------" << std::endl;
    std::cout << "What would you like to do? \n 1. Withdraw \n 2. Deposit \n "
                 "3. Check Balance \n 4. Exit";
    std::cout << "\n----------------------------" << std::endl;
    std::cin >> Choice;

    if (std::cin.fail()) {
      std::cin.clear();
      std::cin.ignore(1000, '\n');
      continue;
    }

    if (Choice == 1) {
      std::cout << "How much would you like to Withdraw?: ";
      std::cin >> Amount;
      if (Amount <= 0 || Amount > Balance) {
        std::cout
            << "You currently do not have balance in your account, Please "
               "deposit cash."
            << std::endl;
        continue;
      }

      Balance -= Amount;
      Cash += Amount;

      std::cout << "Withdrawed cash: $" << Amount << "\nAccount Balance: $"
                << Balance << std::endl;
  }

  if (Choice == 2) {
    std::cout << "How much would you like to Deposit?: ";
    std::cin >> Amount;
    if (Amount <= 0 || Amount > Cash) {
      std::cout << "You cannot deposit more or less than the total amount of "
                   "your cash."
                << std::endl;
      continue;
    }

    Balance += Amount;
    Cash -= Amount;

    std::cout << "Total Balance: $" << Balance
              << " Deposited Cash $: " << Amount << std::endl;
  }

  if (Choice == 3) {
    std::cout << "Your current balance is: $" << Balance << std::endl;
    std::cout << "Your current cash is: $" << Cash << std::endl;
  }

  if (Choice == 4) {
    break;
  }
}
}

// im a beginner, ik this code is really messy but you can use it to learn the
// logic behind this i guess.
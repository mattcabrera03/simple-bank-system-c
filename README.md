# simple-bank-system-c

A simple command-line bank account management system implemented in C. The program allows users to create and manage up to 50 accounts, perform deposits and withdrawals, check balances, calculate interest, and close accounts through a menu-driven interface.

---

## 📌 Features

- Create new bank accounts (minimum deposit required)
- Deposit and withdraw funds
- Check account balances
- Calculate and apply interest to all accounts
- Close individual accounts or all accounts
- View all active accounts and balances
- Menu-driven interface for easy interaction

---

## 📌 Available Operations

### O (Open Account)
Creates a new account. You must enter an initial deposit (minimum $100).

### B (Balance Inquiry)
Enter an account number to view its current balance.

### D (Deposit)
Enter an account number and amount to deposit funds.

### W (Withdraw)
Enter an account number and amount to withdraw funds (must have sufficient balance).

### C (Close Account)
Closes an account and resets its balance.

### I (Interest)
Enter an interest rate (percentage) to apply to all open accounts.

### P (Print All Accounts)
Displays all active accounts and their balances.

### E (Exit)
Closes all accounts and exits the program.

---

## 📊 System Details

- Supports up to **50 accounts**
- Account numbers start at **100**
- Uses a **2D array** to store account data:
  - `[i][0]` → account number  
  - `[i][1]` → account balance  
- Interest is applied globally to all open accounts

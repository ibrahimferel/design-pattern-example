import java.util.*;

class BankAccount {

    private int balance = 0;
    private List<String> events = new ArrayList<>();

    public void deposit(int amount) {

        String event = "Deposited " + amount;

        events.add(event);

        apply(event);
    }

    private void apply(String event) {

        if(event.startsWith("Deposited")) {

            int amount =
                Integer.parseInt(event.split(" ")[1]);

            balance += amount;
        }
    }

    public void showBalance() {
        System.out.println("Balance: " + balance);
    }

    public void showEvents() {
        System.out.println(events);
    }
}

public class Main {

    public static void main(String[] args) {

        BankAccount account =
                new BankAccount();

        account.deposit(1000);
        account.deposit(500);

        account.showBalance();
        account.showEvents();

    }
}
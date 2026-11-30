 #include <iostream>
 using namespace std;

     struct item 
     { int id;   string name;    double price;   int item_stock; };

    void item_list (item inventory[], int size);
    void stock_update (item*look);
    item* find(item inventory[],int size, int lookup);
    void cin_guard (int &value);

    int main()
    {
    int  lookup, choice{0}, update;
    const int size = 10 ;
    item  *look , inventory[size] = 
    {
        {100, "Apple", 0.99, 25}, 
        {101, "Watermelon", 2.99, 7}, 
        {102, "Banana", 0.50, 32}, 
        {103, "Orange", 0.75, 18}, 
        {104, "Milk", 3.49, 12}, 
        {105, "Bread", 2.29, 15}, 
        {106, "Eggs (12)", 3.99, 20}, 
        {107, "Cheese", 4.50, 8}, 
        {108, "Coffee", 6.99, 10}, 
        {109, "Chips", 1.99, 25}
    };
    cout << "\n||||||||STORE STOCK|||||||| \n";
    do
    {
        cout << "\n\n1 / Items list\n2 / Find item by id\n3 / stock adjust\n4 / exist\n\nenter: ";
        cin_guard(choice);
        switch(choice)
        {
            case 1:
                item_list(inventory, size);
                break;
            case 2:
                cout << "Item id: "; cin_guard(lookup);
                look = find(inventory, size , lookup);
                if(look != nullptr)
                {
                    cout<< "   "<< look->id 
                        <<"\n / Name : "<< look->name 
                        <<"\n / Price: "<< look->price 
                        <<"\n / Stock: "<< look->item_stock;
                 //   cout<< "How much was sold today?\n"; /*buy system*/----------------------------------//-/

                }
                else
                    cout << "item does not exsit";
                break;

            case 3:
                cout << "which item needs an ajust to its stock?\n Item id: ";
                    cin_guard(lookup);
                look = find(inventory, size , lookup);
                    stock_update (look);
                 break;

            case 4:
                cout << "Exsiting stock system...";
                break;
            default:
                cout << "Please chosse one of the options displayed.";
        };
    }while( choice != 4);
 }

 void item_list (item inventory[], int size)
 {
    cout << "\nITEM LIST \nID / NAME / PRICE / ITEM IN STOCK \n\n";
    for(int i = 0; i < size; i++)
    {
        cout << inventory[i].id <<" | ";
        cout << inventory[i].name << " | " ;
        cout << inventory[i].price << " | ";
        cout << inventory[i].item_stock << endl << endl;

    }
 }
    item* find(item inventory[],int size, int lookup) 
    {
        for(int i = 0; i < size; i++)
        {
            if(inventory[i].id == lookup)
                return &inventory[i];
        }
        return nullptr;
    };
    void stock_update (item*look)
    {
        int update;
        if(look != nullptr)
                {
                    cout<< "   "<< look->id 
                        <<"\n / Name : "<< look->name 
                        <<"\n / Price: "<< look->price;
                        cout<<"\n" << look->name <<" we have in stock "<< look->item_stock;
                cout<< "\nupdate stock: ";
                cin_guard(update);
                look->item_stock += update;
                cout << "\nupdated stock! " ;
                cout<<"\n" << look->name <<" we have in stock "<< look->item_stock;
                 //   cout<< "How much was sold today?\n"; /*buy system*/
                }
                else
                    cout << "Item does not exsit";
    }
    void cin_guard (int &value)
{
    while(true)
    {                                  
        if(!(cin >> value))
            {                          
                cout << "please enter a valid number...\n";
                cin.clear(); 
                cin.ignore(1000, '\n'); 
                continue;
            }
             else
             break;
    }
}
//-/make fast search just by -100 from id and returning it like this inventory[i] i = entered_id -100 
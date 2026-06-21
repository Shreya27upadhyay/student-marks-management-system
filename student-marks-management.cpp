#include<iostream>
using namespace std;

void average_marks(int arr[], int size){
    int sum = 0; 
    for(int i=0;i<size;i++){
        sum += arr[i];
    }
    double avg = static_cast<double>(sum)/ size;
    cout<<"Average Marks is : "<< avg;
}

void lowest_marks(int arr[], int size){
    int lowest = arr[0];
    
    for(int i=1;i < size;i++){
        if(lowest>arr[i]){
            lowest = arr[i];
        }
        
    }
    cout<<"Lowest Marks is: "<<lowest;

}

void highest_Marks(int arr[], int size){
    int highest = arr[0];
    
    for(int i=1;i<size;i++){
       if(highest<arr[i]){
         highest = arr[i];
       }
       
    }
    cout<<"Highest Marks is: "<< highest ;
}


int* updateMarks(int arr[] , int size){
    int index;

    cout<<"Enter Index : ";
    cin>>index;
    if(index >=0 && index < size){
      cout<<"Change Marks: ";
      cin>>arr[index];
    }
    else{
        cout<<"Invalid Index";
    }
    return arr;
}

int* deleteLastMarks(int arr[], int size){
     int* newArray = new int[size -1];
     if(size != 0){
       for(int i=0;i<size-1;i++){
          newArray[i] = arr[i];
       }
      delete[] arr;
    }
    else{
        cout<<"Empty List: ";
    }
     return newArray;

}

int* addElement(int arr[],int size){
    //int newIndexSize = size + 1;
    int* newArray = new int[size + 1];
   // int* OldArray = new int[size];
   for(int i=0;i<size;i++){
    newArray[i] = arr[i];
   }
   int newElement;
   cout<<"Enter Marks: "<<endl;
   cin>>newElement;
   newArray[size] = newElement;
   delete[] arr;


   return newArray;
}

void showlist(int arr[],int size){
    cout<<"Here is marks of students: \n";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

}

void menu(){
    cout<<"==============================\n Student Marks Management\n ==============================\n";
    cout<<"1.Show list of Student's marks \n 2. Add Marks of student \n 3. Delete Last Student Marks\n 4.Update Marks\n 5.Highest Marks\n 6. Lowest Marks \n 7. Average Marks \n\n";
}


int main(){

    int* arr = new int[5]{10,20,25,34,56};
    int size = 5;//sizeof(arr)/sizeof(arr[0]);
    //int* newArr;

    string userReply ;
    int choice ;
    
    do{

    
      menu();
      cout<<"Which operation due you want to perform: ";
      cin>>choice;
      switch (choice)
      {
      case 1:
          showlist(arr,size);
          break;

      case 2:
         arr=  addElement(arr,size);
         size++;
       
         break;

      case 3:
         if(size > 0 ){
           arr = deleteLastMarks(arr,size);
           size--;
         }
         else{
            cout<<"No marks available.\n";
         }
          break;

      case 4:
          arr = updateMarks(arr,size);
          break;

       case 5:
         highest_Marks(arr,size);
           
         break;

       case 6:
          lowest_marks(arr,size);
          break;

       case 7:
          average_marks(arr,size);
          break;
          
      default:
          cout<<"Unexpected choice.\n";
          break;
      }

      cout<<"\nDo you want to continue? : yes or no\n";
      
      cin>>userReply;

    }while( userReply == "yes");
    delete[] arr;
    return 0;
}
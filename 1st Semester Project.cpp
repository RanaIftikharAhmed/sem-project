#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

int main() {

    SetConsoleTextAttribute(hConsole, 2);	
	cout<<"\t\t\t\t\t---* Welcome To The Green World, The World of Nature *---\n";
	cout<<"\t\t\t\t\t__________________________________________________________\n\n";
	SetConsoleTextAttribute(hConsole, 11);
	
	cout<<"\t-Here You Can Explore a Number of List of Beautiful Plants With Their Types and Characteristics-\n\nLet's Start,\n\n";
	SetConsoleTextAttribute(hConsole, 016);
	cout<<"You Can Learn About These Plants Are Given Below\nRose , SnakePlant, Fern, MoneyPlant, Haworthia, Lotus, and Syngonium\n";
	cout<<"For Exit Press # \n";
    string plantName;
	char planttype;
	char type;
//	system("Color cu");

   do {   	   
    cout<<"Enter the name of the plant: ";
    cin>>plantName;

    if (plantName == "Rose" || plantName =="rose") {
    SetConsoleTextAttribute(hConsole, 4);
    cout <<"Rose is an Outdoor Plant. Requires Full Sunlight and Well-Drained Soil. Rose Found In Different Seasons Depending On The Specific Type Of Location.\n"; 
    cout<<"Rose Are Known As Bloom During The Spring And Summer Season This Is When Weather Is Warmer.\nThey Are A Popular Flower And Are Cultivated In Various Regions For Their Beauty And Fragrance.\n";
    cout<<"Roses Are Found In Many Countries Around The World, Including The United States, United Kingdom, Pakistan, and Many Others.\n\n";

    SetConsoleTextAttribute(hConsole, 016);

	cout<<"Are You Interested to Know About Rose Types For Yes Press Y/y\nOR For Another Plant Press N/n\n";
    cin>>planttype;

	if(planttype== 'Y' || planttype=='y'){
	SetConsoleTextAttribute(hConsole, 3);
	cout<<"Here we Have 5 Types of Rose. Which Type You Want to Know About?\nSelect Type No 1 to 5 & Press Any Key to Exit.\n1-Devid Astro\n2-English Rose\n3-verigated rose-\n4-Tiger rose\n5-black rose\n";

	while(type<='5'){
//	cin.ignore(type);//>>type;
	cin>>type;

    switch(type){
	case '1':
	SetConsoleTextAttribute(hConsole, 2);
	cout<<"David Astro:\n";
	cout<<"David Astro Rose Thrives in Full Sun, Requiring at Least 6 hours of Direct Sunlight Daily For Optimal Growth.\n";
	cout<<"This Rose Variety Prefers Well-Draining Soil and Should Be Watered Regularly, Keeping The Soil Consistently Moist But Not Waterlogged.\n";
	break;	
	case '2':
	SetConsoleTextAttribute(hConsole, 13);
	cout<<"English Roses:\n";	
	cout<<"English Roses, Like David Austin Varieties, Prefer Full Sun but Can Tolerate Partial Shade.\n";
	cout<<"Maintain Consistently Moist Soil, Especially During Dry Periods, but Avoid Waterlogged Conditions to Prevent Root Rot.\n";
	cout<<"Feed English Roses in Spring with a Balanced Fertilizer to Nourish Their Growth. A Boost of Nutrients Ensures Vibrant, Long-lasting Flowers.\n";
	break;	
	case '3':
	SetConsoleTextAttribute(hConsole, 5);
	cout<<"Verigated Rose:\n";
	cout<<"Variegated Rose is Just Like the Roses. Its Color Is Red and Yellow. These Roses Prefer Full Sun but Can Tolerate Some Shade. Winter Is the Favorite Season of This Plant.\n";
	break;
	case '4':
	SetConsoleTextAttribute(hConsole, 6);
	cout<<"Tiger Rose:\n";
	cout<<"Tiger Rose is also just like the Variegated Rose.\nThe Flowers of this plant are red with some lines of yellow color. It is an outdoor plant, so it can tolerate complete sunlight.\n";
	break;
	case '5':
	SetConsoleTextAttribute(hConsole, 120);
	cout<<"Black rose:\n";
	cout<<"Black Rose Do Not Exist in Pakistan.However Some Florists Create Them By Dyeing White Roses Or By Breeding Dark Red Rose.\n";
	break;
	default:
	SetConsoleTextAttribute(hConsole, 11);
	cout<<"Hope You are Enjoy to Learn About The Types of Rose\n\n";
	break;
}
	}
	type=' ';
	}
	}
	
	else if(plantName=="Haworthia" ||plantName=="haworthia"){
	SetConsoleTextAttribute(hConsole, 2);
    cout<<"Haworthia is an Completely Indoor Plant. Haworthia Is A Genus Of Small Succulent Plants Native To Southern Africa, Known For Their Rosettes Of Fleshy Leaves With UniquePatterns. ";
    cout<<"Popular As Indoor Succulents, They Are Easy To Care For And Come In Various Species Like Haworthia Attenuata And Haworthia Cooperi.\n";
    cout<<"Propagation Is Commonly Done Through Offsets Or Leaf Cuttings. Haworthias Are Valued For Their Aesthetic Appeal, Making Them Sought After By Succulent Enthusiasts For\nContainer Gardening And Indoor Decoration.\n";
    cout<<"There are Five Types of This Plant.\n\n";
    cout<<"Want to Explore it's Types\nPress y/Y For Yes & N/n For No\n";
    cin >>planttype;
    if(planttype== 'Y' || planttype=='y'){
	SetConsoleTextAttribute(hConsole, 3);	
    cout<<"1-Zebra hwarthia\n2-Hwarthia cooperi\n3-Hwarthia ratusa\n4-Hwarthia limofolia\n";
    cout<<"For More Information About These Please Enter a Number According to Sequence of These Plants\nAnd Press Any Key to Exit.\n\n";
    
    while(type<='4'){
	cin >>type;
    switch(type){
    case '1':
    SetConsoleTextAttribute(hConsole, 07);
    cout<<"Zebra Haworthia:\n";
    cout<<"Zebra Haworthia is an Indoor Plant. It is Also Known as Hwarthia Faciata. Zebra Haworthia Prefer Bright Indirect Light.They Can Tolerate Some Direct Light\n";
    cout<<"Use Well-Draining Sculents or Cactus Soil Mix. Allows The Soil to Dry Out Between Watering\n\n";
    break;
    case '2':
    SetConsoleTextAttribute(hConsole, 13);
    cout<<"Haworthia Cooperi:\n";
    cout<<"Provide Bright, Indirect Light For Haworthia Cooperi. It Can Tolerate Some Direct Sunlight\n";
    cout<<"Use a Well-Draining Succulent or Cactus Mix. This Helps Prevent Water Accumulation Around The Roots\n\n";
    cout<<"Allow The Soil to Dry Out Between Waterings.\n";
    break;
    case '3':
    SetConsoleTextAttribute(hConsole, 2);
    cout<<"Haworthia Ratusa:\n";
    cout<<"Provide Bright, Indirect Light. Haworthia Retusa Can Tolerate Some Direct Sunlight But Generally Prefers Partial Shade.\n";
    cout<<"Use a Well-Draining Succulent or Cactus Mix to Prevent Water Logging. This Helps Mimic its Natural Habitat.\n";
    cout<<"Water Sparingly and Allow the Soil to Dry Out Between Waterings. During the Dormant Winter Months, Reduce Watering Frequency.\n\n";
    break;
    case '4':
    cout<<"Haworthia Limofolia:\n";
    cout<<"It is Also an Indoor Plant. Provide Bright, Indirect Light. It Can Tolerate Some Indirect Sunlight. "; 
    cout<<"Use a Well Draining Sculents or Cactus Mix Soil\n\n";
    break;            
    }
    }
    type=' ';
    }
    }
	else if(plantName=="Lotus" ||plantName=="lotus"){
	SetConsoleTextAttribute(hConsole, 5);
    cout<<"Nelumbo nucifera, Also Known As Sacred Lotus, It is Scientific Name. Lotuses Rise From The Mud Without Stains, They Are Often Viewed As a Symbol of Purity.\n";
	cout<<"Since They Return To The Murky Water Each Evening And Open Their Blooms At The Break of Day, Lotus Flowers Are Also Symbols of Strength, Resilience, and Rebirth.\n";
	cout<<"While most lotus flowers are white or pink, they can also be blue, purple, or yellow.\n"; 
	cout<<"The color of a lotus flower is determined by the pigments in its petals. The white lotus is the most common type of lotus.\n\n"; 
    SetConsoleTextAttribute(hConsole, 016);
    cout<<"Lotus Varieties Have Been Classified According to Their Use into Three Types.\nTo Read Press Y For Yes & N For No.\n";
    cin >>planttype;
    if(planttype== 'Y' || planttype=='y'){
	SetConsoleTextAttribute(hConsole, 3);	
    cout<<"1-Rhizome Lotus\n2-Seed Lotus\n3-Flower Lotus.\n";
    cout<<"Press The Number According To Your Choice And Press Any Number To Exit\n";
    
    while(type<='3'){
	cin >>type;
    switch(type){
    case '1':
    SetConsoleTextAttribute(hConsole, 6);
    cout<<"Rhizome Lotus:\n";
    cout<<"A Rhizome Is A Type Of Plant Stem That Grows Horizontally Underground. It Sends Out Roots And Shoots From Its Nodes, Allowing The Plant To Spread And Reproduce.\n";
    cout<<"Examples Of Plants With Rhizomes Include Bamboo, Ginger, And Irises.\n\n";
    
    break;
    case '2':
    SetConsoleTextAttribute(hConsole, 1);
    cout<<"Seed Lotus:\n";
    cout<<"Seed Lotus Refers Specifically To The Lotus Plant And Its Reproductive Method Involving Seeds. The Seeds, When Mature, Can Germinate And Give Rise To New Lotus Plants.\n";
    cout<<"This Process Is Integral To The Life Cycle Of The Lotus, A Culturally Significant Aquatic Plant Known For Its Symbolic Representation Of Purity And Spiritual Growth In Various Traditions.\n";
    cout<<"The Seeds Of The Lotus Are Also Utilized In Culinary Applications, Contributing To Traditional Dishes In Certain Cultures.\n\n";
    break;
    case '3':
    SetConsoleTextAttribute(hConsole, 13);
    cout<<"Flower Lotus:\n";
    cout<<"Flower Lotus specifically denotes the lotus plant, Nelumbo nucifera, highlighting its culturally significant and iconic flowers.\n";
    cout<<"These large, fragrant blossoms, available in various colors, hold symbolic importance representing purity and spiritual enlightenment in traditions like Buddhism and Hinduism.\n";
    cout<<"Additionally, Various Parts of the Lotus Flower, Such as Petals and Seeds, Find Application in Certain Culinary and Medicinal Practices Within Specific Cultures.\n\n";
    break;           
    }
    }
    }
    }		
	else if (plantName == "SnakePlant"|| plantName == "snakeplant") {
	SetConsoleTextAttribute(hConsole, 2);
    cout<<"Sansevieria Trifasciata, Commonly Known As Snake Plant, Is A Resilient Indoor Plant With Distinctive Upright Leaves.\n";
    cout<<"Known For Its Low Maintenance, It Thrives In Low Light, Requires Infrequent Watering, And Is Recognized For Air-Purifying Qualities.\n";
    cout<<"Available In Various Varieties, It Is Easily Propagated Through Division Or Leaf Cuttings.\n"; 
	cout<<"Snake Plants Are Prized For Their Adaptability And Are Suitable For Both Novice And Experienced Plant Enthusiasts.\n\n";
    } 
	else if (plantName == "Fern"|| plantName == "fern") {
//	SetConsoleTextAttribute(hConsole, 07);	
    SetConsoleTextAttribute(hConsole, 12);
    cout<<"Ferns Are Non-Flowering Vascular Plants With Feathery Fronds, Reproducing Through Spores. They Lack Seeds And Follow An Alternation Of Generations Lifecycle.\n";
    cout<<"Thriving In Various Environments, Some Ferns Are Cultivated For Ornamental Purposes. While Not Widely Used For Food, Certain Ferns Have Historical Culinary And\n";
    cout<<"Medicinal Significance. As Ancient Plants Dating Back To The Carboniferous Period, Ferns Contribute To Earth's Biodiversity.\n\n";
    } 
    else if (plantName == "MoneyPlant" || plantName =="moneyplant") {
    SetConsoleTextAttribute(hConsole, 10);
    cout << "Money Plant is an Indoor Plant. Thrives in Low Light Conditions and Requires Less Water.\n";
	cout << "They Can Grow In Various Seasons, Including Spring, Summer, And Even Indoors During The Colder Months.\n";
	cout << "Money Plant Generally Prefer Warm And Humid Conditions So They Grow More During Spring And Summer Season.\n"; 
	cout << "They Have Been Introduced And Cultivated As Houseplants In Many Other Countries, Including The United States, Canada, United Kingdom, Pakistan, etc.\n\n";
	}
    
    else if (plantName == "Syngonium" || plantName == "Syngonium") {
    SetConsoleTextAttribute(hConsole, 10);
    cout << "Sigonium Plant is an indoor plant. Thrives in Low Light Conditions and Requires Less Water.\n";
    cout << "The Sigonium Plant Typically Grows Well In Warm Weather It Thrives During The Spring And Summer Season \n";
    cout << "Some Countries Where Sigonium Plants Are Commonly Found Include Brazil, Colombia, Ecuador, Peru, And Other Countries In Central And South America It Also Found In Pakistan. \n\n";
	}
	
    else if(plantName=="#"){
//    SetConsoleTextAttribute(hConsole, 016);
    SetConsoleTextAttribute(hConsole, 11);
    cout<<"\t\t\t\t*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*\n\n";
	cout<<"\t\t\t\t  Your Time Spending for Exploring Green World With Us Really Appreciated.\n\n";
	cout<<"\t\t\t\t*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*\n\n";
	}
    else {
    SetConsoleTextAttribute(hConsole, 016);
    cout << "Plant Information Not Available For " << plantName << " For Exit Press # Or Search for Another One \n\n";
    }

}
    while(plantName!="#");
	{
//	cout<<"Your Time Spending for Exploring Green World With Us Really Appreciated. ";
	}

}

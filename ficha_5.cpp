//
#include <iostream>
#include <string>

int main()
{
    int opcao_menu;
    do
    {
    
    std::cout << "Seleciona uma das seguintes opcoes: " << std::endl;
    std::cout << "1.O raio circulo " << std::endl;
    std::cout << "2.Os dias de vida " << std::endl;
    std::cout << "3.Os pneus " << std::endl;
    std::cout << "0.Fim " << std::endl;
    std::cout << "Opcao: ";
    std::cin >> opcao_menu;

    if (opcao_menu == 1)
    {
        float raio, area;
        std::cout << "Introduza o raio do círculo ";
        std::cin >> raio;
        area = 3.14 * raio * raio;
        std::cout << "A área do círculo é: " << area << std::endl;


    }
    else if (opcao_menu == 2)
    {
    std::string nome;
    int idade, dias;
        std::cout << "digite o nome ";
        std::cin >> nome;
        std::cout << "insira a idade ";
        std::cin >> idade;
        
        if (idade <1) 
        {
            std::cout << "Erro! idade inferior a 1 " << dias << std::endl;
            
        }
        
    else
    
    {
        dias = idade*365;
    
        
        std::cout << "tem dias de Vida: " << dias << std::endl;
    }
    
    }
    
    if (opcao_menu == 3)
    {
        float p, v, t, ar;
        std::cout << "Introduz a pressao ";
        std::cin >> p;
        std::cout << "Introduz o volume ";
        std::cin >> v;
        std::cout << "Introduza a tempetura ";
        std::cin >> t;
        
        ar = (p * v) / (0.37 * (t + 460));
        
        if (ar >= 0 && ar < 100)
        {
            std::cout << "Cuidado " << ar << std::endl;
        }
        
        else
        
        {
            std::cout << "Boa viagem " << ar << std::endl;
        }
        


    }
    
    if (opcao_menu == 0)
        {
            std::cout << "Bye! ";
        }
}while (opcao_menu != 0);
    
    return 0;
}
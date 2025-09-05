#include <stdio.h>

int main()
{
    char linha[1000]; //vetor com capacidade para 1000 caracteres
    
    while (fgets(linha, sizeof(linha), stdin)) { //o while garante que o programa continua lendo até chegar no fim da entrada
        for (int i = 0; linha[i] != '\0'; i++) { //percorre cada caractere da string linha (o fgets vai parar de ler quando chegar no fim da entrada (todo texto em C termina com \0))
            char c = linha[i]; //pegando o caractere atual da linha e guardando em c

            //verificando se o caractere é uma letra minuscula entre a e z (97 e 122 na tabela ascii)
            if (c >= 'a' && c <= 'z') { 
                //aplicando o deslocamento de 10 para a esquerda (o enunciado desloca 10 letras para a direita, então para decifrar é preciso deslocar 10 para a esquerda)
                c = (c - 'a' - 10 + 26) % 26 + 'a'; // c - 'a' transforma o caractere em um índice. a tem valor 97 em ascii, então se c = a, então c - 'a' = 97 - 97 = 0 -> c - 'a' - 10 faz o deslocamento de -10 posicoes -> + 26 evita valores negativos
                                                    // % 26 + 'a' -> faz o resto da divisao por 26, o que garante que o resultado fique sempre entre 0 e 25 -> + 'a' converte o índice de volta para código ascii
            }

            printf("%c", c);
        }
    }

    return 0;
}


//char *fgets(char *str, int n, FILE *stream); //str -> onde a string lida vai ser guardada; n -> número máximo de caracteres que pode ser lido; stream -> de onde vai ler a fonta dos dados
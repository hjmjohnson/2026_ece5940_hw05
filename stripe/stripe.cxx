
#include "stripeCLP.h"

int main( int argc, char *argv[] )
{
  PARSE_ARGS;

  std::cout << "inputImageFile: " << inputImageFile << std::endl;
  std::cout << "outputImageFile: " << outputImageFile << std::endl;

  return EXIT_SUCCESS;
}

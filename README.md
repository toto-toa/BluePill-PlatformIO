# BluePill-PlatformIO... et UBUNTU (Linux)
Comment utiliser le port USB-C d'un module BluePill avec PlatformIO

Les module BluePill STM32_f103c8-128K présentent 3 ports séries et un port USB-C.
Les 3 ports séries sont sur les barrettes de pins alors qu'une extrémité présente les connexions
pour le programmateur ST-Link et l'autre extrémité la prise USB-C. 

Il est intéressant d'avoir le port USB pour le debug si l'on travaille avec PlatformIO.

MAIS ATTENTION: si vous utilisez la prise USB, le module sera alimenté en 5 Volts !
Il ne faudra donc PAS connecter le 3.3 Volts du ST-Link dans ce cas !!!!

Habitué à PlatformIO, je n'ai pas testé STM_CubeIDE, mais il est possible que l'USB fonctionne avec ce dernier. Toutefois, Windows 11 ne reconnaît pas l'USB de ces modules, peut-être considérés comme des Fakes. Par contre Ubuntu le détecte immédiatement et il fonctionne parfaitement.

Pour ce faire, il faut tout même ajouter quelques paramètres de configuration dans le "platformio.ini" et ajouter une action sur la ligne A+ de l'USB au Setup(). Les informations se trouvent dans les fichiers "platformio.ini" et "main.cpp" ci-joints.

Par la même occasion, j'ai découvert comment générer un "fichier.HEX" lors de la compilation.
La description et explications se trouvent dans le fichier "Création d'un fichier_hex.txt".
L'utilité est qu'un fichier.HEX contient son adresse de chargement, ce qui évite des erreurs en cas de portage. ça peut être utile.

Amusez-vous bien

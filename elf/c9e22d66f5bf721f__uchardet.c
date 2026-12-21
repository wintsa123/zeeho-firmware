void _DT_INIT(void)

{
  FUN_00010c78();
  return;
}

void abort(void)

{

  abort();
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void uchardet_get_charset(void)

{
  uchardet_get_charset();
  return;
}

int putchar(int __c)

{
  int iVar1;

  iVar1 = putchar(__c);
  return iVar1;
}

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}

void perror(char *__s)

{
  perror(__s);
  return;
}

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

int feof(FILE *__stream)

{
  int iVar1;

  iVar1 = feof(__stream);
  return iVar1;
}

void __thiscall std::ios_base::Init::~Init(Init *this)

{
  ~Init(this);
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

void __thiscall std::ios_base::Init::Init(Init *this)

{
  Init(this);
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void uchardet_new(void)

{
  uchardet_new();
  return;
}

void uchardet_data_end(void)

{
  uchardet_data_end();
  return;
}

void uchardet_handle_data(void)

{
  uchardet_handle_data();
  return;
}

void uchardet_delete(void)

{
  uchardet_delete();
  return;
}

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;

  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void exit(int __status)

{

  exit(__status);
}

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10e71,in_stack_00000000,&uStack00000004,0x11029,0x11069,param_1);

  abort();
}

void FUN_00010c78(void)

{
  __gmon_start__();
  return;
}

void FUN_00010c9c(void)

{
  return;
}

void FUN_00010cc0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000220ac == '\0') {
    FUN_00010c9c();
    DAT_000220ac = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void detect(_IO_FILE *param_1)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char *__s;

  uVar1 = uchardet_new();
  do {
    iVar2 = feof(param_1);
    if (iVar2 != 0) {
      uchardet_data_end(uVar1);
      __s = (char *)uchardet_get_charset(uVar1);
      if (*__s == '\0') {
        puts("unknown");
      }
      else {
        puts(__s);
      }
      uchardet_delete(uVar1);
      return;
    }
    sVar3 = fread(buffer,1,0x10000,param_1);
    iVar2 = uchardet_handle_data(uVar1,buffer,sVar3);
  } while (iVar2 == 0);
  fwrite("Handle data error.\n",1,0x13,stderr);

  exit(1);
}

void show_version(void)

{
  putchar(10);
  puts("uchardet Command Line Tool");
  printf("Version %s\n","0.0.7");
  putchar(10);
  printf("Authors: %s\n","BYVoid, Jehan");
  printf("Bug Report: %s\n","https://gitlab.freedesktop.org/uchardet/uchardet/-/issues");
  putchar(10);
  return;
}

void show_usage(void)

{
  show_version();
  puts("Usage:");
  puts(" uchardet [Options] [File]...");
  putchar(10);
  puts("Options:");
  puts(" -v, --version         Print version and build information.");
  puts(" -h, --help            Print this help.");
  putchar(10);
  return;
}

undefined4 main(int param_1,undefined4 *param_2)

{
  bool bVar1;
  _IO_FILE *p_Var2;
  int iVar3;
  FILE *pFVar4;
  char *__s1;
  int local_14;
  undefined4 local_10;

  bVar1 = false;
  do {
    do {
      DAT_000320b4 = getopt_long(param_1,param_2,&DAT_000111dc,&DAT_00022070,0);
      p_Var2 = stdin;
      if (DAT_000320b4 == -1) {
        local_10 = 0;
        if ((param_1 < 2) ||
           ((param_1 == 2 && (iVar3 = strcmp((char *)param_2[1],"--"), iVar3 == 0)))) {
          detect(p_Var2);
        }
        for (local_14 = 1; local_14 < param_1; local_14 = local_14 + 1) {
          __s1 = (char *)param_2[local_14];
          if ((bVar1) || (iVar3 = strcmp(__s1,"--"), iVar3 != 0)) {
            pFVar4 = fopen(__s1,"r");
            if (pFVar4 == (FILE *)0x0) {
              perror(__s1);
              local_10 = 1;
            }
            else {
              if (2 < param_1) {
                printf("%s: ",__s1);
              }
              detect(pFVar4);
            }
          }
          else {
            bVar1 = true;
          }
        }
        return local_10;
      }
      if (DAT_000320b4 == 0x76) {
        show_version();
        return 0;
      }
    } while (0x76 < DAT_000320b4);
    if (DAT_000320b4 == 0x3f) {
      printf("Please use %s --help.\n",(char *)*param_2);
      return 1;
    }
  } while (DAT_000320b4 != 0x68);
  show_usage();
  return 0;
}

void FUN_00010fce(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000320b0);
    __aeabi_atexit(&DAT_000320b0,std::ios_base::Init::~Init,&DAT_0002206c);
  }
  return;
}

void _INIT_1(void)

{
  FUN_00010fce(1,0xffff);
  return;
}

void __libc_csu_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee0;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}

void __libc_csu_fini(void)

{
  return;
}

void _DT_FINI(void)

{
  return;
}

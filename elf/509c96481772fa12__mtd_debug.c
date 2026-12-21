void _DT_INIT(void)

{
  FUN_0001100c();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

int ferror(FILE *__stream)

{
  int iVar1;

  iVar1 = ferror(__stream);
  return iVar1;
}

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;

  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}

void perror(char *__s)

{
  perror(__s);
  return;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;

  lVar1 = strtoll(__nptr,__endptr,__base);
  return lVar1;
}

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;

  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

void exit(int __status)

{

  exit(__status);
}

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

int creat(char *__file,__mode_t __mode)

{
  int iVar1;

  iVar1 = creat(__file,__mode);
  return iVar1;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

int fclose(FILE *__stream)

{
  int iVar1;

  iVar1 = fclose(__stream);
  return iVar1;
}

void abort(void)

{

  abort();
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010878_1,in_stack_00000000,&uStack00000004,0x110ed,&DAT_0001112d,param_1)
  ;

  abort();
}

void FUN_0001100c(void)

{
  __gmon_start__();
  return;
}

void FUN_00011030(void)

{
  return;
}

void FUN_00011054(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    FUN_00011030();
    DAT_0002207c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_0001109c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  printf("%u ",param_1,param_3,param_4,param_4);
  if (param_1 < 0x400) {
    return;
  }
  pcVar2 = "KMGT";
  iVar1 = 0;
  do {
    iVar3 = iVar1;
    param_1 = param_1 >> 10;
    if (param_1 < 0x400) break;
    pcVar2 = pcVar2 + 1;
    iVar1 = iVar3 + 1;
  } while (*pcVar2 != '\0');
  printf("(%u%c)",param_1,(&UNK_00011140)[iVar3]);
  return;
}

void FUN_000110ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _DT_FINI(void)

{
  return;
}

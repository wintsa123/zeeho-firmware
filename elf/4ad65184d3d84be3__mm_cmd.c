void _DT_INIT(void)

{
  FUN_00010674();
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

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;

  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void exit(int __status)

{

  exit(__status);
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x107b5,in_stack_00000000,&uStack00000004,0x1089d,&DAT_000108dd,param_1);

  abort();
}

void FUN_00010674(void)

{
  __gmon_start__();
  return;
}

void FUN_00010698(void)

{
  return;
}

void FUN_000106bc(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    FUN_00010698();
    DAT_00021048 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void * FUN_00010704(char *param_1,size_t param_2)

{
  int __fd;
  void *pvVar1;

  __fd = open64(param_1,0x42,0x180);
  if (__fd < 0) {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open(%s) fail!\n","main.cpp",0x15,param_1);
    pvVar1 = (void *)0x0;
  }
  else {
    lseek64(__fd,(longlong)(int)param_2,0);
    write(__fd,&DAT_00010928,1);
    lseek64(__fd,0,0);
    pvVar1 = mmap64((void *)0x0,param_2,2,1,__fd,0);
    close(__fd);
  }
  return pvVar1;
}

void FUN_0001079e(void)

{
  puts(
      "Usage:\n\t./mm_cmd 1      * Terminate mm_daemon\n\t./mm_cmd 2      * Record delta (difference between adjacent data)\n"
      );

  exit(0);
}

undefined4 FUN_000107b4(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  if (param_1 != 2) {
    FUN_0001079e();
  }
  iVar1 = atoi(*(char **)(param_2 + 4));
  if (iVar1 == 1) {
    iVar1 = FUN_00010704("/dev/mmdaemon0",8);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar1 + 4) = 0xbc453a72;
    printf("[MMT][%s:%d] Terminate mm_daemon (0x%x)\n","main.cpp",0x3c,*(uint *)(iVar1 + 4));
  }
  else {
    if (iVar1 != 2) {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Unknown command: %d\n","main.cpp",0x48,iVar1);
      FUN_0001079e();
      return 0xffffffff;
    }
    puVar2 = (uint *)FUN_00010704("/dev/mmdaemon0",8);
    if (puVar2 == (uint *)0x0) {
      return 0xffffffff;
    }
    *puVar2 = 0x6a6becca;
    printf("[MMT][%s:%d] Record delta (0x%x)\n","main.cpp",0x44,*puVar2);
  }
  return 0;
}

void FUN_0001089c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20eb4;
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

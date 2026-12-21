void _DT_INIT(void)

{
  FUN_000104b4();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

char * getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = getenv(__name);
  return pcVar1;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void processEntry entry(void)

{
  if (DAT_00021044 == 0) {
    return;
  }
  close(DAT_00021040);
  return;
}

void _INIT_1(void)

{
  char *__file;
  int *piVar1;
  ssize_t sVar2;
  undefined4 local_14 [2];

  __file = getenv("PCPROFILE_OUTPUT");
  if (((__file != (char *)0x0) && (*__file != '\0')) &&
     (DAT_00021040 = open(__file,0x42,0x1b6), DAT_00021040 != -1)) {
    DAT_00021044 = 1;
    local_14[0] = 0xdeb00004;
    do {
      sVar2 = write(DAT_00021040,local_14,4);
      if (sVar2 != -1) {
        if (sVar2 == 4) {
          return;
        }
        break;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    close(DAT_00021040);
    DAT_00021040 = -1;
    DAT_00021044 = 0;
  }
  return;
}

void FUN_000104b4(void)

{
  __gmon_start__();
  return;
}

void FUN_000104d8(void)

{
  return;
}

void FUN_00010504(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002103c == '\0') {
    __cxa_finalize(DAT_00021038);
    FUN_000104d8();
    DAT_0002103c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void __cyg_profile_func_exit(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  if (DAT_00021044 == 0) {
    return;
  }
  local_10 = param_1;
  uStack_c = param_2;
  write(DAT_00021040,&local_10,8);
  return;
}

void _DT_FINI(void)

{
  return;
}

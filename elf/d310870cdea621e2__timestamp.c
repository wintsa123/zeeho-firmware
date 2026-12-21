void _DT_INIT(void)

{
  FUN_000106b8();
  return;
}

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void exit(int __status)

{

  exit(__status);
}

int getpagesize(void)

{
  int iVar1;

  iVar1 = getpagesize();
  return iVar1;
}

int munmap(void *__addr,size_t __len)

{
  int iVar1;

  iVar1 = munmap(__addr,__len);
  return iVar1;
}

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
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

  __libc_start_main(&LAB_00010658_1,in_stack_00000000,&uStack00000004,0x10d71,&DAT_00010db1,param_1)
  ;

  abort();
}

void FUN_000106b8(void)

{
  __gmon_start__();
  return;
}

void FUN_000106dc(void)

{
  return;
}

void FUN_00010700(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021050 == '\0') {
    FUN_000106dc();
    DAT_00021050 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010748(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  int iVar2;
  void *__addr;
  uint uVar3;
  undefined4 uVar4;
  size_t __len;
  uint uVar5;

  __fd = open64("/dev/mem",0x101002,param_3,param_4,param_1,param_2,param_3,param_4);
  if (__fd < 0) {
    puts("Can not open /dev/mem !");
  }
  else {
    uVar3 = param_2 * 4 + -0x64000000 + param_1 * 0x80;
    iVar1 = getpagesize();
    uVar5 = iVar1 - 1U & uVar3;
    iVar2 = FUN_00010908(uVar5 + 4,iVar1);
    __len = iVar2 * iVar1 + iVar1;
    __addr = mmap64((void *)0x0,__len,3,1,__fd,(ulonglong)(uVar3 & ~(iVar1 - 1U)));
    if (__addr != (void *)0xffffffff) {
      uVar4 = *(undefined4 *)((int)__addr + uVar5);
      iVar1 = munmap(__addr,__len);
      if (iVar1 != 0) {
        puts("unregister memory mapping fail");
      }
      close(__fd);
      return uVar4;
    }
    puts("Mapping fail!");
    close(__fd);
  }
  return 0;
}

uint FUN_00010870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar3 = 0x60;
  }
  else {
    uVar3 = 0x61;
  }
  FUN_00010748(uVar3,0,param_3,param_4,param_4);
  iVar1 = FUN_00010748(uVar3,1);
  uVar2 = FUN_00010748(uVar3,0);
  return uVar2 | iVar1 << 0x10;
}

void FUN_0001089c(char *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *param1;
  char *param4;

  uVar1 = FUN_00010870(param_2);
  if (param_3 < (uVar1 >> 1) / 0x2d) {
    param1 = "\x1b[0;1;31m";
    param4 = ">";
  }
  else {
    param1 = "\x1b[0;1;32m";
    param4 = "<=";
  }
  printf("%s[TS] %s %d ms(%s%d)%s\n",param1,param_1,(uVar1 >> 1) / 0x2d,param4,param_3,"\x1b[0m");
  return;
}

ulonglong FUN_00010908(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;

  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }


  uVar2 = (*(code *)(&UNK_00010940 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}

void FUN_00010d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20efc;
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

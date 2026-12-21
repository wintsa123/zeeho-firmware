void _DT_INIT(void)

{
  FUN_00010654();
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

void __android_log_print(void)

{
  __android_log_print();
  return;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int munmap(void *__addr,size_t __len)

{
  int iVar1;

  iVar1 = munmap(__addr,__len);
  return iVar1;
}

int getpagesize(void)

{
  int iVar1;

  iVar1 = getpagesize();
  return iVar1;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_000105b0_1,in_stack_00000000,&uStack00000004,0x10a3d,&DAT_00010a7d,param_1)
  ;

  abort();
}

void FUN_00010654(void)

{
  __gmon_start__();
  return;
}

void FUN_00010678(void)

{
  return;
}

void FUN_0001069c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    FUN_00010678();
    DAT_0002104c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_000106e4(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = munmap(DAT_00021058,DAT_00021050);
  if (iVar1 < 0) {
    __android_log_print(6,"THERMAL","Error: Memory unmap failed\n",in_r3);
    return;
  }
  return;
}

int FUN_00010728(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = getpagesize();
  iVar2 = 0;
  DAT_00021054 = iVar1;
  if (iVar1 != 0) {
    uVar4 = param_3 * 4 + -0x64000000 + param_2 * 0x80;
    uVar3 = iVar1 - 1U & uVar4;
    iVar2 = FUN_000107b8(uVar3 + 4,iVar1);
    DAT_00021050 = iVar2 * iVar1 + iVar1;
    DAT_00021058 = mmap64((void *)0x0,DAT_00021050,3,1,param_1,(ulonglong)(uVar4 & ~(iVar1 - 1U)));
    if (DAT_00021058 == (void *)0xffffffff) {
      puts("Mapping fail!");
      iVar2 = 0;
    }
    else {
      iVar2 = (int)DAT_00021058 + uVar3;
    }
  }
  return iVar2;
}

ulonglong FUN_000107b8(uint param_1,uint param_2)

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


  uVar2 = (*(code *)(&UNK_000107f0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}

void FUN_00010a3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20ed4;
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

// 功能：实现 __system_properties_init：初始化、分配或创建对象并建立所需关联；调用 open64、__errno_location、getenv、atoi、fcntl64，使用字符串 "ANDROID_PROPERTY_WORKSPACE"，并访问全局量 LAB_42185920，根据条件分支处理。
// 名称：__system_properties_init
// 地址：0x421858e4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_properties_init(void)

{
  bool bVar1;
  int __fd;
  int iVar2;
  void *__addr;
  int *piVar3;
  char *__nptr;
  undefined4 uVar4;
  undefined1 auStack_88 [16];
  uint local_78;
  int local_70;
  int iStack_6c;
  uint local_58;
  int iStack_54;

  __fd = open64(s__dev___properties___42197250,0x88000);
  if (__fd < 0) {
    piVar3 = __errno_location();
    if (((*piVar3 != 2) || (__nptr = getenv("ANDROID_PROPERTY_WORKSPACE"), __nptr == (char *)0x0))
       || (__fd = atoi(__nptr), __fd < 0)) {
      return 0xffffffff;
    }
    bVar1 = false;
  }
  else {
    iVar2 = fcntl64(__fd,2,1);
    if (iVar2 < 0) {
      uVar4 = 0xffffffff;
      goto LAB_42185920;
    }
    bVar1 = true;
  }
  iVar2 = FUN_421861a4(__fd,auStack_88);
  if (((iVar2 < 0) || ((local_70 != 0 || iStack_6c != 0) || (local_78 & 0x12) != 0)) ||
     (iStack_54 < (int)(uint)(local_58 < 0x80))) {
LAB_42185918:
    uVar4 = 0xffffffff;
  }
  else {
    _DAT_843305c0 = local_58 - 0x80;
    _DAT_843305c8 = local_58;
    __addr = mmap64((void *)0x0,local_58,1,1,__fd,0);
    if (__addr == (void *)0xffffffff) goto LAB_42185918;
    if (*(int *)((int)__addr + 8) != 0x504f5250) {
LAB_4218599e:
      munmap(__addr,_DAT_843305c8);
      goto LAB_42185918;
    }
    if (*(int *)((int)__addr + 0xc) != -0x3912f55) {
      if (*(int *)((int)__addr + 0xc) != 0x45434f76) goto LAB_4218599e;
      DAT_421982dc = 1;
    }
    uVar4 = 0;
    _DAT_843305b0 = __addr;
  }
  if (!bVar1) {
    return uVar4;
  }
LAB_42185920:
  close(__fd);
  return uVar4;
}

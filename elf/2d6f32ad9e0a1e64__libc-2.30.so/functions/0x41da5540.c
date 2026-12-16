// 功能：注册 printf_specifier。
// 名称：register_printf_specifier
// 地址：0x41da5540
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
register_printf_specifier(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (0xff < param_1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return 0xffffffff;
  }
  do {
    ExclusiveAccess(0x41e62aec);
    bVar4 = DAT_41e62aec == 0;
    if (!bVar4) goto LAB_41da5566;
    bVar4 = (bool)hasExclusiveAccess(0x41e62aec);
  } while (!bVar4);
  DAT_41e62aec = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41da5566:
  if (!bVar4) {
    FUN_41dc3328();
  }
  if (DAT_41e645a0 == 0) {
    DAT_41e622a8 = calloc(0x100,8);
    if (DAT_41e622a8 == (void *)0x0) {
      uVar3 = 0xffffffff;
      goto LAB_41da5580;
    }
    DAT_41e645a0 = (int)DAT_41e622a8 + 0x400;
  }
  pvVar1 = DAT_41e622a8;
  uVar3 = 0;
  *(undefined4 *)(DAT_41e645a0 + param_1 * 4) = param_2;
  *(undefined4 *)((int)pvVar1 + param_1 * 4) = param_3;
LAB_41da5580:
  iVar2 = DAT_41e62aec;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62aec);
    bVar4 = (bool)hasExclusiveAccess(0x41e62aec);
  } while (!bVar4);
  DAT_41e62aec = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e62aec,0x81,1,0,param_4);
  }
  return uVar3;
}

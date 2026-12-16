// 功能：注册 printf_type。
// 名称：register_printf_type
// 地址：0x41da66cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int register_printf_type
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e62af8);
    bVar3 = DAT_41e62af8 == 0;
    if (!bVar3) goto LAB_41da66ea;
    bVar3 = (bool)hasExclusiveAccess(0x41e62af8);
  } while (!bVar3);
  DAT_41e62af8 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41da66ea:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e62af8);
  }
  if ((DAT_41e622ac == (void *)0x0) && (DAT_41e622ac = calloc(0xf8,4), DAT_41e622ac == (void *)0x0))
  {
    iVar2 = -1;
  }
  else {
    iVar2 = DAT_41e61714;
    if (DAT_41e61714 == 0x100) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x1c;
    }
    else {
      iVar1 = DAT_41e61714 + 0x3ffffff8;
      DAT_41e61714 = DAT_41e61714 + 1;
      *(undefined4 *)((int)DAT_41e622ac + iVar1 * 4) = param_1;
    }
  }
  iVar1 = DAT_41e62af8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62af8);
    bVar3 = (bool)hasExclusiveAccess(0x41e62af8);
  } while (!bVar3);
  DAT_41e62af8 = 0;
  if (iVar1 < 2) {
    return iVar2;
  }
  FUN_41d88d10(&DAT_41e62af8,0x81,1,0,param_4);
  return iVar2;
}

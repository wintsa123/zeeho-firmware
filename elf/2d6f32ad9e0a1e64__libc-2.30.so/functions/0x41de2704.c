// 功能：实现 getgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，操作全局量 DAT_41e63160、LAB_41de2724，根据条件分支处理，包含循环遍历。
// 名称：getgrent
// 地址：0x41de2704
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

group * getgrent(void)

{
  int iVar1;
  group *pgVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e63160);
    bVar5 = DAT_41e63160 == 0;
    if (!bVar5) goto LAB_41de2724;
    bVar5 = (bool)hasExclusiveAccess(0x41e63160);
  } while (!bVar5);
  DAT_41e63160 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41de2724:
  if (!bVar5) {
    FUN_41dc3328();
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pgVar2 = (group *)FUN_41e1e184(0x41de2d11,&DAT_41e63164,&DAT_41e622bc,0x400,&DAT_41e63174,0);
  iVar1 = DAT_41e63160;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63160);
    bVar5 = (bool)hasExclusiveAccess(0x41e63160);
  } while (!bVar5);
  DAT_41e63160 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e63160,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return pgVar2;
}

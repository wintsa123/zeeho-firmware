// 功能：实现 getsgent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，操作全局量 DAT_41e6374c、LAB_41e0c85c，根据条件分支处理，包含循环遍历。
// 名称：getsgent
// 地址：0x41e0c83c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getsgent(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e6374c);
    bVar5 = DAT_41e6374c == 0;
    if (!bVar5) goto LAB_41e0c85c;
    bVar5 = (bool)hasExclusiveAccess(0x41e6374c);
  } while (!bVar5);
  DAT_41e6374c = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e0c85c:
  if (!bVar5) {
    FUN_41dc3328();
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = FUN_41e1e184(0x41e0cf9d,&DAT_41e63750,&DAT_41e622f8,0x400,&DAT_41e63760,0);
  iVar1 = DAT_41e6374c;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6374c);
    bVar5 = (bool)hasExclusiveAccess(0x41e6374c);
  } while (!bVar5);
  DAT_41e6374c = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e6374c,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return uVar2;
}

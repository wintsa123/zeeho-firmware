// 功能：实现 setnetent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e1e26c，使用字符串 "setnetent"，并访问全局量 DAT_41e638dc，根据条件分支处理。
// 名称：setnetent
// 地址：0x41e13dc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void setnetent(int __stay_open)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e638dc);
    bVar4 = DAT_41e638dc == 0;
    if (!bVar4) goto LAB_41e13de4;
    bVar4 = (bool)hasExclusiveAccess(0x41e638dc);
  } while (!bVar4);
  DAT_41e638dc = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e13de4:
  if (!bVar4) {
    FUN_41dc3328(&DAT_41e638dc);
  }
  FUN_41e1e26c("setnetent",0x41e1ea45,&DAT_41e638e4,&DAT_41e638e0,&DAT_41e638ec,__stay_open,
               &DAT_41e638e8,1);
  iVar1 = DAT_41e638dc;
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e638dc);
    bVar4 = (bool)hasExclusiveAccess(0x41e638dc);
  } while (!bVar4);
  DAT_41e638dc = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e638dc,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}

// 功能：实现 openlog：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e05a40，操作全局量 DAT_41e63480、LAB_41e0602a，根据条件分支处理，包含循环遍历。
// 名称：openlog
// 地址：0x41e06004
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void openlog(char *__ident,int __option,int __facility)

{
  int iVar1;
  undefined4 unaff_lr;
  bool bVar2;

  do {
    ExclusiveAccess(0x41e63480);
    bVar2 = DAT_41e63480 == 0;
    if (!bVar2) goto LAB_41e0602a;
    bVar2 = (bool)hasExclusiveAccess(0x41e63480);
  } while (!bVar2);
  DAT_41e63480 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41e0602a:
  if (!bVar2) {
    FUN_41dc3328();
  }
  FUN_41e05a40(__ident,__option,__facility);
  iVar1 = DAT_41e63480;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63480);
    bVar2 = (bool)hasExclusiveAccess(0x41e63480);
  } while (!bVar2);
  DAT_41e63480 = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e63480,0x81,1,0,unaff_lr);
  return;
}

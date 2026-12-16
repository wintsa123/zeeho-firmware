// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090a48、FUN_0008f50c、FUN_0009ca14，操作全局量 DAT_000d9a98、DAT_000d9120，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032314
// 地址：0x32314
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00032314(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_1c [8];
  int local_14;

  iVar2 = FUN_00090a48(auStack_1c,param_1);
  if (DAT_000d9a98 << 0x10 < 0) {
    pcVar3 = (char *)(iVar2 + -1);
    FUN_0008f50c(0x22);
    iVar2 = local_14 + 2;
    while( true ) {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (cVar1 == '\0') break;
      if ((cVar1 == '\"') || (cVar1 == '\\')) {
        iVar2 = iVar2 + 1;
        FUN_0008f50c(0x5c);
      }
      FUN_0008f50c(*pcVar3);
    }
    FUN_0008f50c(0x22);
  }
  else {
    FUN_0009ca14(iVar2,&DAT_000d9120);
    iVar2 = local_14;
  }
  return iVar2;
}

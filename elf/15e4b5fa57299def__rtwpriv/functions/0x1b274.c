// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0000a2b6，操作全局量 DAT_0003e47c、DAT_0003e474，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b274
// 地址：0x1b274
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001b274(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar2;

  if (DAT_0003e47c == '\0') {
    return;
  }
  iVar2 = 0;
  do {
    iVar1 = DAT_0003e474 + iVar2;
    iVar2 = iVar2 + 4;
    thunk_FUN_0000a2b6(iVar1);
  } while (iVar2 != 0x1000);
  thunk_FUN_0000a2b6(&DAT_0003e3f8);
  thunk_FUN_0000a2b6(&DAT_0003e420,extraout_r1,extraout_r2,in_r3);
  return;
}

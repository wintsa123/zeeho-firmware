// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0000a172，包含循环遍历，读写参数对象字段。
// 名称：FUN_000274f8
// 地址：0x274f8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000274f8(int param_1)

{
  int iVar1;
  int iVar2;

  thunk_FUN_0000a172(param_1 + 8);
  iVar2 = 0;
  do {
    iVar1 = param_1 + 0xe0 + iVar2;
    iVar2 = iVar2 + 0x60;
    thunk_FUN_0000a172(iVar1);
  } while (iVar2 != 0xba0);
  return;
}

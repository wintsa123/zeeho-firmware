// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d7216、thunk_FUN_418d87b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e50a4
// 地址：0x418e50a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e50a4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_418d7216(param_1 + 0xbc);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x28) == '\0')) {
    return;
  }
  thunk_FUN_418d87b8(iVar1,param_2);
  return;
}

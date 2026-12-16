// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b9ce04
// 地址：0x41b9ce04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b9ce04(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  if (iVar1 < *(int *)(param_1 + 4)) {
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1;
}

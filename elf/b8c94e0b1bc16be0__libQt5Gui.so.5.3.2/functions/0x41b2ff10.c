// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2ff10
// 地址：0x41b2ff10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2ff10(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 100);
  *(int *)(param_1 + 100) = iVar1 + 1;
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}

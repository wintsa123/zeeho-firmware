// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935ef0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41935f9e
// 地址：0x41935f9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935f9e(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    FUN_41935ef0();
  }
  return;
}

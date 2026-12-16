// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b912，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020b4e
// 地址：0x20b4e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00020b4e(int param_1)

{
  do {
    FUN_0001b912(param_1 + 0xc);
    FUN_0001b912(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00020b4e();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

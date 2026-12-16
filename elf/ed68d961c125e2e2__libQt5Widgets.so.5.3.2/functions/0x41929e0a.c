// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41929e0a
// 地址：0x41929e0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929e0a(int param_1)

{
  do {
    FUN_4186e0e4(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41929e0a();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

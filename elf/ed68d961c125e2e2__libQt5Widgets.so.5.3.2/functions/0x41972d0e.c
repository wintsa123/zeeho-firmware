// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41972c64，读写参数对象字段。
// 名称：FUN_41972d0e
// 地址：0x41972d0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41972d0e(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = param_2;
  FUN_41972c64();
  return;
}

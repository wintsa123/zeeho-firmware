// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9626a，读写参数对象字段。
// 名称：FUN_41b96648
// 地址：0x41b96648
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b96648(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_41b9626a();
  return;
}

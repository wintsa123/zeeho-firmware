// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f8f4，读写参数对象字段。
// 名称：FUN_4193192c
// 地址：0x4193192c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193192c(int param_1)

{
  FUN_4192f8f4(param_1 + 0x1c);
  FUN_4192f8f4(param_1 + 0x20);
  FUN_4192f8f4(param_1 + 0x24);
  FUN_4192f8f4(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

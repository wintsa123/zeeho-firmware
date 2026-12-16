// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02，读写参数对象字段。
// 名称：FUN_0002d4da
// 地址：0x2d4da
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002d4da(int param_1)

{
  FUN_00040c02(param_1 + 0x1c);
  FUN_00040c02(param_1 + 0x34);
  FUN_00040c02(param_1 + 4);
  return;
}

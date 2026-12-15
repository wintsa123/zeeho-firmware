// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201fb64，读写参数对象字段。
// 名称：FUN_4201fec4
// 地址：0x4201fec4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201fec4(int param_1)

{
  FUN_4201fb64();
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}

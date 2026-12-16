// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002171a
// 地址：0x2171a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002171a(int param_1,uint param_2)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_2;
  return;
}

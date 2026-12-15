// 功能：返回表达式 (uint)(*(int *)(param_1 + 4) * 3) >> 2 的值。
// 名称：hashmapCurrentCapacity
// 地址：0x42183d9c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint hashmapCurrentCapacity(int param_1)

{
  return (uint)(*(int *)(param_1 + 4) * 3) >> 2;
}

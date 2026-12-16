// 功能：返回表达式 *(int *)(param_1 + 8) == 0 的值。
// 名称：RtbQueueIsEmpty
// 地址：0x18d08
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

bool RtbQueueIsEmpty(int param_1)

{
  return *(int *)(param_1 + 8) == 0;
}

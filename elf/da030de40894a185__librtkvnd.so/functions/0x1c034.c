// 功能：返回表达式 *(int *)(param_1 + 8) == 0 的值。
// 名称：RtbQueueIsEmpty
// 地址：0x1c034
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

bool RtbQueueIsEmpty(int param_1)

{
  return *(int *)(param_1 + 8) == 0;
}

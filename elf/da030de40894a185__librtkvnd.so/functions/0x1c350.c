// 功能：返回表达式 *(uint *)(param_1 + 8) < param_2 的值。
// 名称：RtbCheckQueueLen
// 地址：0x1c350
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

bool RtbCheckQueueLen(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 8) < param_2;
}

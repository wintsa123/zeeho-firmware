// 功能：返回表达式 *(int *)(param_1 + 0x40) != 0 的值。
// 名称：avcodec_is_open
// 地址：0x343a28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

bool avcodec_is_open(int param_1)

{
  return *(int *)(param_1 + 0x40) != 0;
}

// 功能：返回表达式 *(undefined4 *)(param_1 + param_2 * 0x3c) 的值。
// 名称：avfilter_pad_get_name
// 地址：0x39998
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_pad_get_name(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x3c);
}

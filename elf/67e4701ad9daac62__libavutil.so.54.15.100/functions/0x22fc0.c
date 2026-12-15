// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x20) 的值。
// 名称：av_default_get_category
// 地址：0x22fc0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_default_get_category(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x20);
}

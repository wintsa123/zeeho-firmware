// 功能：将调用转交给 av_opt_set_defaults2。
// 名称：av_opt_set_defaults
// 地址：0x25c3c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_opt_set_defaults(undefined4 param_1)

{
  av_opt_set_defaults2(param_1,0);
  return;
}

// 功能：返回表达式 0x1f - LZCOUNT(param_1 | 1) 的值。
// 名称：av_log2
// 地址：0x224e8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_log2(uint param_1)

{
  return 0x1f - LZCOUNT(param_1 | 1);
}

// 功能：将调用转交给 av_opt_find2，不传入参数。
// 名称：av_opt_find
// 地址：0x2687c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_opt_find(void)

{
  av_opt_find2();
  return;
}

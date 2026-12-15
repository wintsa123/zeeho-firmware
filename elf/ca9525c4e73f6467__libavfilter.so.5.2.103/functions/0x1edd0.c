// 功能：通过过程链接表转发对 av_get_random_seed 的调用。
// 名称：av_get_random_seed
// 地址：0x1edd0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_get_random_seed(void)

{
  av_get_random_seed();
  return;
}

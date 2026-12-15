// 功能：通过过程链接表转发对 av_buffer_pool_init 的调用。
// 名称：av_buffer_pool_init
// 地址：0x2a288
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_buffer_pool_init(void)

{
  av_buffer_pool_init();
  return;
}

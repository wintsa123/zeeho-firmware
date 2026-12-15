// 功能：通过过程链接表转发对 av_malloc 的调用。
// 名称：av_malloc
// 地址：0x29b9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_malloc(void)

{
  av_malloc();
  return;
}

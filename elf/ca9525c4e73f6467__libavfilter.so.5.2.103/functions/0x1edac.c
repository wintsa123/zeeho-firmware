// 功能：通过过程链接表转发对 avcodec_flush_buffers 的调用。
// 名称：avcodec_flush_buffers
// 地址：0x1edac
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avcodec_flush_buffers(void)

{
  avcodec_flush_buffers();
  return;
}

// 功能：通过过程链接表转发对 av_fifo_alloc 的调用。
// 名称：av_fifo_alloc
// 地址：0x1db50
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_fifo_alloc(void)

{
  av_fifo_alloc();
  return;
}

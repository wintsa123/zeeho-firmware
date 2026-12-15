// 功能：通过过程链接表转发对 av_frame_get_buffer 的调用。
// 名称：av_frame_get_buffer
// 地址：0x114c8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void av_frame_get_buffer(void)

{
  av_frame_get_buffer();
  return;
}

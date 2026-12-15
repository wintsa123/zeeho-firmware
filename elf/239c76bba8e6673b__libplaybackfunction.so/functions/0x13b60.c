// 功能：通过过程链接表转发对 av_frame_free 的调用。
// 名称：av_frame_free
// 地址：0x13b60
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void av_frame_free(void)

{
  av_frame_free();
  return;
}

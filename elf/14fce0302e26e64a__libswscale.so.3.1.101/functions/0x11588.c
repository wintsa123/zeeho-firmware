// 功能：通过过程链接表转发对 av_image_alloc 的调用。
// 名称：av_image_alloc
// 地址：0x11588
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void av_image_alloc(void)

{
  av_image_alloc();
  return;
}

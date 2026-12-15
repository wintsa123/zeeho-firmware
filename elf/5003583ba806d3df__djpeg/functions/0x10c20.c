// 功能：通过过程链接表转发对 jpeg_skip_scanlines 的调用。
// 名称：jpeg_skip_scanlines
// 地址：0x10c20
// 组件：djpeg
// 反编译器：Ghidra 12.2

void jpeg_skip_scanlines(void)

{
  jpeg_skip_scanlines();
  return;
}

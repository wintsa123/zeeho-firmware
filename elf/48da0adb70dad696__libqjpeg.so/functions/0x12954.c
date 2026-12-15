// 功能：通过过程链接表转发对 jpeg_write_marker 的调用。
// 名称：jpeg_write_marker
// 地址：0x12954
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void jpeg_write_marker(void)

{
  jpeg_write_marker();
  return;
}

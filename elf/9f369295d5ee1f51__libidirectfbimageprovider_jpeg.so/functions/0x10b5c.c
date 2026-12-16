// 功能：通过过程链接表转发对 jpeg_read_header 的调用。
// 名称：jpeg_read_header
// 地址：0x10b5c
// 组件：libidirectfbimageprovider_jpeg.so
// 反编译器：Ghidra 12.2

void jpeg_read_header(void)

{
  jpeg_read_header();
  return;
}

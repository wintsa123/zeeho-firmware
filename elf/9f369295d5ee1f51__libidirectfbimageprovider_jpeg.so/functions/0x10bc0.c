// 功能：通过过程链接表转发对 jpeg_start_decompress 的调用。
// 名称：jpeg_start_decompress
// 地址：0x10bc0
// 组件：libidirectfbimageprovider_jpeg.so
// 反编译器：Ghidra 12.2

void jpeg_start_decompress(void)

{
  jpeg_start_decompress();
  return;
}

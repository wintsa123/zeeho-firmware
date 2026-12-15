// 功能：通过过程链接表转发对 jpeg_destroy_compress 的调用。
// 名称：jpeg_destroy_compress
// 地址：0x12b6c
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void jpeg_destroy_compress(void)

{
  jpeg_destroy_compress();
  return;
}

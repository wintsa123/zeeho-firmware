// 功能：将调用转交给 jpeg_abort，不传入参数。
// 名称：jpeg_abort_decompress
// 地址：0x235a4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_abort_decompress(void)

{
  jpeg_abort();
  return;
}

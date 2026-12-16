// 功能：通过过程链接表转发对 jpeg_abort 的调用。
// 名称：jpeg_abort
// 地址：0x127b4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_abort(void)

{
  jpeg_abort();
  return;
}

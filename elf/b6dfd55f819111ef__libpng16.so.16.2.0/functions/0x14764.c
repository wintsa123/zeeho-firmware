// 功能：通过过程链接表转发对 png_write_flush 的调用。
// 名称：png_write_flush
// 地址：0x14764
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_flush(void)

{
  png_write_flush();
  return;
}

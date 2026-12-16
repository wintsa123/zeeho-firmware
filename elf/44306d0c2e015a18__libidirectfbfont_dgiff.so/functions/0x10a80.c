// 功能：通过过程链接表转发对 dfb_font_destroy 的调用。
// 名称：dfb_font_destroy
// 地址：0x10a80
// 组件：libidirectfbfont_dgiff.so
// 反编译器：Ghidra 12.2

void dfb_font_destroy(void)

{
  dfb_font_destroy();
  return;
}

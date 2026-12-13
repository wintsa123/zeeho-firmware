// 功能：通过过程链接表转发对 dfb_font_cache_deinit 的调用。
// 名称：dfb_font_cache_deinit
// 地址：0x30720
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_font_cache_deinit(void)

{
  dfb_font_cache_deinit();
  return;
}

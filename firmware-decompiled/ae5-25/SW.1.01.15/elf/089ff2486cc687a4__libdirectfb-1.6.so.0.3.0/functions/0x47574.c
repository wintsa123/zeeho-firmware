// 功能：功能未能确认；可见对 dfb_font_cache_row_deinit、direct_free 的调用。
// 名称：dfb_font_cache_row_destroy
// 地址：0x47574
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_cache_row_destroy(undefined4 param_1)

{
  dfb_font_cache_row_deinit();
  direct_free(param_1);
  return 0;
}

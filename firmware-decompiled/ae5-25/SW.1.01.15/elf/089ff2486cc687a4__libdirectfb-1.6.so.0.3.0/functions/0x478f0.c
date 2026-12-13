// 功能：功能未能确认；可见对 dfb_font_manager_lock、direct_hash_iterate 的调用。
// 名称：dfb_font_dispose
// 地址：0x478f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_dispose(int param_1)

{
  dfb_font_manager_lock(*(undefined4 *)(param_1 + 4));
  direct_hash_iterate(*(undefined4 *)(param_1 + 0x48),0x4774d,0);
  memset((void *)(param_1 + 0x4c),0,0x200);
  direct_hash_iterate(*(undefined4 *)(param_1 + 0x24c),0x4774d,0);
  memset((void *)(param_1 + 0x250),0,0x200);
  dfb_font_manager_unlock(*(undefined4 *)(param_1 + 4));
  return 0;
}

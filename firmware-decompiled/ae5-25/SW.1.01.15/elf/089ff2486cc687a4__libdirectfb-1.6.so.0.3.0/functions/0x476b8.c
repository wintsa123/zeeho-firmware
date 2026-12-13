// 功能：功能未能确认；可见对 dfb_font_cache_row_destroy 的调用。
// 名称：dfb_font_cache_deinit
// 地址：0x476b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_font_cache_deinit(int param_1)

{
  int iVar1;

  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    dfb_font_cache_row_destroy(iVar1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

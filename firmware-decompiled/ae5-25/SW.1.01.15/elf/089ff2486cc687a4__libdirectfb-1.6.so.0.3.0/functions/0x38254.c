// 功能：将调用转交给 dfb_palette_create。
// 名称：CreatePalette
// 地址：0x38254
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::CreatePalette(unsigned int, _CorePalette**) */

void DirectFB::ICore_Real::CreatePalette(uint param_1,_CorePalette **param_2)

{
  dfb_palette_create(*(undefined4 *)(param_1 + 8));
  return;
}

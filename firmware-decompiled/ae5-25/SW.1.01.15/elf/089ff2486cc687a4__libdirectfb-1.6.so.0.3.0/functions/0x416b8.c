// 功能：将调用转交给 dfb_surface_set_palette。
// 名称：SetPalette
// 地址：0x416b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::SetPalette(_CorePalette*) */

void DirectFB::ISurface_Real::SetPalette(_CorePalette *param_1)

{
  dfb_surface_set_palette(*(undefined4 *)(param_1 + 8));
  return;
}

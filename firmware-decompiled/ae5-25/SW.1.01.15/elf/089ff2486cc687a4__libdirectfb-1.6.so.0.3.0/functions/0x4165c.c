// 功能：将调用转交给 dfb_surface_reconfig。
// 名称：SetConfig
// 地址：0x4165c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::SetConfig(CoreSurfaceConfig const*) */

void DirectFB::ISurface_Real::SetConfig(CoreSurfaceConfig *param_1)

{
  dfb_surface_reconfig(*(undefined4 *)(param_1 + 8));
  return;
}

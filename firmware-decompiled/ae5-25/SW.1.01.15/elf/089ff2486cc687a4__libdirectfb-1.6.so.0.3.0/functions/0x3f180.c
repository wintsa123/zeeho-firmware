// 功能：将调用转交给 dfb_layer_region_flip_update_stereo。
// 名称：FlipUpdateStereo
// 地址：0x3f180
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerRegion_Real::FlipUpdateStereo(DFBRegion const*, DFBRegion const*,
   DFBSurfaceFlipFlags) */

void DirectFB::ILayerRegion_Real::FlipUpdateStereo(int param_1)

{
  dfb_layer_region_flip_update_stereo(*(undefined4 *)(param_1 + 8));
  return;
}

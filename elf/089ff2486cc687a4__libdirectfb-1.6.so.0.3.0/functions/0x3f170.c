// 功能：将调用转交给 dfb_layer_region_get_surface。
// 名称：GetSurface
// 地址：0x3f170
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerRegion_Real::GetSurface(__DFB_CoreSurface**) */

void DirectFB::ILayerRegion_Real::GetSurface(__DFB_CoreSurface **param_1)

{
  dfb_layer_region_get_surface(param_1[2]);
  return;
}

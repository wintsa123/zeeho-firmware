// 功能：将调用转交给 dfb_layer_context_get_primary_region。
// 名称：GetPrimaryRegion
// 地址：0x3eb20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::GetPrimaryRegion(bool, __DFB_CoreLayerRegion**) */

void DirectFB::ILayerContext_Real::GetPrimaryRegion(bool param_1,__DFB_CoreLayerRegion **param_2)

{
  dfb_layer_context_get_primary_region(*(undefined4 *)(param_1 + 8));
  return;
}

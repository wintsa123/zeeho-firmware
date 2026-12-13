// 功能：将调用转交给 dfb_layer_activate_context。
// 名称：ActivateContext
// 地址：0x3d714
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Real::ActivateContext(__DFB_CoreLayerContext*) */

void DirectFB::ILayer_Real::ActivateContext(__DFB_CoreLayerContext *param_1)

{
  dfb_layer_activate_context(*(undefined4 *)(param_1 + 8));
  return;
}

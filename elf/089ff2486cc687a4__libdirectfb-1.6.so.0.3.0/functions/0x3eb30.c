// 功能：将调用转交给 dfb_layer_context_set_configuration。
// 名称：SetConfiguration
// 地址：0x3eb30
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetConfiguration(DFBDisplayLayerConfig const*) */

void DirectFB::ILayerContext_Real::SetConfiguration(DFBDisplayLayerConfig *param_1)

{
  dfb_layer_context_set_configuration(*(undefined4 *)(param_1 + 8));
  return;
}

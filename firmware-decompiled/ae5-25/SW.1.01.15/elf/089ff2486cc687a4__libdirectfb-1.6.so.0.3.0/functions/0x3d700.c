// 功能：将调用转交给 dfb_layer_create_context。
// 名称：CreateContext
// 地址：0x3d700
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Real::CreateContext(__DFB_CoreLayerContext**) */

void __thiscall
DirectFB::ILayer_Real::CreateContext(ILayer_Real *this,__DFB_CoreLayerContext **param_1)

{
  dfb_layer_create_context(*(undefined4 *)(this + 8),0,param_1);
  return;
}

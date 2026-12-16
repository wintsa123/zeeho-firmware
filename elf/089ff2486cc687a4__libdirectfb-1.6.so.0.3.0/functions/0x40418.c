// 功能：将调用转交给 dfb_screen_get_layer_dimension。
// 名称：GetLayerDimension
// 地址：0x40418
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::GetLayerDimension(__DFB_CoreLayer*, DFBDimension*) */

void __thiscall
DirectFB::IScreen_Real::GetLayerDimension
          (IScreen_Real *this,__DFB_CoreLayer *param_1,DFBDimension *param_2)

{
  dfb_screen_get_layer_dimension(*(undefined4 *)(this + 8),param_1,param_2,param_2 + 4);
  return;
}

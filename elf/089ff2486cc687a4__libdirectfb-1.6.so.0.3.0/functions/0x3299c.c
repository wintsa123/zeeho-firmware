// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::GetLayerDimension 的调用。
// 名称：GetLayerDimension
// 地址：0x3299c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::GetLayerDimension
          (IScreen_Requestor *this,__DFB_CoreLayer *param_1,DFBDimension *param_2)

{
  GetLayerDimension(this,param_1,param_2);
  return;
}

// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::SetSourceRectangle 的调用。
// 名称：SetSourceRectangle
// 地址：0x333e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::SetSourceRectangle
          (ILayerContext_Requestor *this,DFBRectangle *param_1)

{
  SetSourceRectangle(this,param_1);
  return;
}

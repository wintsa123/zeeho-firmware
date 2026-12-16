// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::SetScreenLocation 的调用。
// 名称：SetScreenLocation
// 地址：0x31a4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::SetScreenLocation
          (ILayerContext_Requestor *this,DFBLocation *param_1)

{
  SetScreenLocation(this,param_1);
  return;
}

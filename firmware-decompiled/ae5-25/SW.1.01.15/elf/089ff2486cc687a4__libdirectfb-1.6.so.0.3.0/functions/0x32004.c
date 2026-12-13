// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::SetScreenPosition 的调用。
// 名称：SetScreenPosition
// 地址：0x32004
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::SetScreenPosition
          (ILayerContext_Requestor *this,DFBPoint *param_1)

{
  SetScreenPosition(this,param_1);
  return;
}

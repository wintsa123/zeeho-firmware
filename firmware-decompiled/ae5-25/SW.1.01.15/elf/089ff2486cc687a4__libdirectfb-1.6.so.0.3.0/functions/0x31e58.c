// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::SetDstColorKey 的调用。
// 名称：SetDstColorKey
// 地址：0x31e58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::SetDstColorKey
          (ILayerContext_Requestor *this,DFBColorKey *param_1)

{
  SetDstColorKey(this,param_1);
  return;
}

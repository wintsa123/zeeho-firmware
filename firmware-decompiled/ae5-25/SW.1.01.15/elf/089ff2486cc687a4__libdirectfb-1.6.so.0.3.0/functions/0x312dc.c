// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::SetSrcColorKey 的调用。
// 名称：SetSrcColorKey
// 地址：0x312dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::SetSrcColorKey
          (ILayerContext_Requestor *this,DFBColorKey *param_1)

{
  SetSrcColorKey(this,param_1);
  return;
}

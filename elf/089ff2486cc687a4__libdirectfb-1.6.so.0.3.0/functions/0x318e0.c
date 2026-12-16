// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Requestor::SetColorKey 的调用。
// 名称：SetColorKey
// 地址：0x318e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Requestor::SetColorKey(IGraphicsState_Requestor *this,DFBColorKey *param_1)

{
  SetColorKey(this,param_1);
  return;
}

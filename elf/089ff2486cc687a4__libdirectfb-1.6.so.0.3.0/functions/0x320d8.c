// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Requestor::SetColor 的调用。
// 名称：SetColor
// 地址：0x320d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Requestor::SetColor(IGraphicsState_Requestor *this,DFBColor *param_1)

{
  SetColor(this,param_1);
  return;
}

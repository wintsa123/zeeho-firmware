// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::SetColor 的调用。
// 名称：SetColor
// 地址：0x33380
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IWindow_Requestor::SetColor(IWindow_Requestor *this,DFBColor *param_1)

{
  SetColor(this,param_1);
  return;
}

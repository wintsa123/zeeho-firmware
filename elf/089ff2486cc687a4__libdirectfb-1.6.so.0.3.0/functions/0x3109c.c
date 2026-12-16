// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Requestor::BackgroundSetColor 的调用。
// 名称：BackgroundSetColor
// 地址：0x3109c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindowStack_Requestor::BackgroundSetColor(IWindowStack_Requestor *this,DFBColor *param_1)

{
  BackgroundSetColor(this,param_1);
  return;
}

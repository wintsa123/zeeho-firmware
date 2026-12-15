// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::SetBounds 的调用。
// 名称：SetBounds
// 地址：0x2fcc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Requestor::SetBounds(IWindow_Requestor *this,DFBRectangle *param_1)

{
  SetBounds(this,param_1);
  return;
}

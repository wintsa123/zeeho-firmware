// 功能：通过过程链接表转发对 DirectFB::IWindow_Real::SetBounds 的调用。
// 名称：SetBounds
// 地址：0x33494
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IWindow_Real::SetBounds(IWindow_Real *this,DFBRectangle *param_1)

{
  SetBounds(this,param_1);
  return;
}

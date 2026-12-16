// 功能：通过过程链接表转发对 DirectFB::IWindow_Real::SetCursorPosition 的调用。
// 名称：SetCursorPosition
// 地址：0x33228
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Real::SetCursorPosition(IWindow_Real *this,int param_1,int param_2)

{
  SetCursorPosition(this,param_1,param_2);
  return;
}

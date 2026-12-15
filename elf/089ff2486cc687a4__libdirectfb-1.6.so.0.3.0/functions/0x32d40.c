// 功能：通过过程链接表转发对 DirectFB::IWindow_Real::RequestFocus 的调用。
// 名称：RequestFocus
// 地址：0x32d40
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IWindow_Real::RequestFocus(IWindow_Real *this)

{
  RequestFocus(this);
  return;
}

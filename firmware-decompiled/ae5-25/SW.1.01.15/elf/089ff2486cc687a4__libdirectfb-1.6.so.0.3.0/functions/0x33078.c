// 功能：通过过程链接表转发对 DirectFB::IWindow_Real::Resize 的调用。
// 名称：Resize
// 地址：0x33078
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IWindow_Real::Resize(IWindow_Real *this,int param_1,int param_2)

{
  Resize(this,param_1,param_2);
  return;
}

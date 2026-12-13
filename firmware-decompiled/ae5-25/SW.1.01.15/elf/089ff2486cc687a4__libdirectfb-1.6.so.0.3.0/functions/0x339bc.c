// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::Resize 的调用。
// 名称：Resize
// 地址：0x339bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IWindow_Requestor::Resize(IWindow_Requestor *this,int param_1,int param_2)

{
  Resize(this,param_1,param_2);
  return;
}

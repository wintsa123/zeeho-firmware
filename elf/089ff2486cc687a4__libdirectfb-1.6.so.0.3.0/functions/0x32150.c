// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::SetOpaque 的调用。
// 名称：SetOpaque
// 地址：0x32150
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IWindow_Requestor::SetOpaque(IWindow_Requestor *this,DFBRegion *param_1)

{
  SetOpaque(this,param_1);
  return;
}

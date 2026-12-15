// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::BeginUpdates 的调用。
// 名称：BeginUpdates
// 地址：0x312d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Requestor::BeginUpdates(IWindow_Requestor *this,DFBRegion *param_1)

{
  BeginUpdates(this,param_1);
  return;
}

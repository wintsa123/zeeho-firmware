// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::Unbind 的调用。
// 名称：Unbind
// 地址：0x32404
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Requestor::Unbind(IWindow_Requestor *this,__DFB_CoreWindow *param_1)

{
  Unbind(this,param_1);
  return;
}

// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::Restack 的调用。
// 名称：Restack
// 地址：0x32444
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Requestor::Restack(IWindow_Requestor *this,__DFB_CoreWindow *param_1,int param_2)

{
  Restack(this,param_1,param_2);
  return;
}

// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::Bind 的调用。
// 名称：Bind
// 地址：0x320f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Requestor::Bind
          (IWindow_Requestor *this,__DFB_CoreWindow *param_1,int param_2,int param_3)

{
  Bind(this,param_1,param_2,param_3);
  return;
}

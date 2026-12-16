// 功能：通过过程链接表转发对 DirectFB::IWindow_Real::Bind 的调用。
// 名称：Bind
// 地址：0x32894
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::IWindow_Real::Bind(__DFB_CoreWindow *param_1,int param_2,int param_3)

{
  Bind(param_1,param_2,param_3);
  return;
}

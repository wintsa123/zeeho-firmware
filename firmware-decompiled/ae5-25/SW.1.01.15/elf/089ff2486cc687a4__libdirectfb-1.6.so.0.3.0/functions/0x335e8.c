// 功能：通过过程链接表转发对 DirectFB::IWindow_Real::Restack 的调用。
// 名称：Restack
// 地址：0x335e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::IWindow_Real::Restack(__DFB_CoreWindow *param_1,int param_2)

{
  Restack(param_1,param_2);
  return;
}

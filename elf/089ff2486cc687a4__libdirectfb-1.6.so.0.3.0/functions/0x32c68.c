// 功能：通过过程链接表转发对 DirectFB::IWindow_Real::GetSurface 的调用。
// 名称：GetSurface
// 地址：0x32c68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::IWindow_Real::GetSurface(__DFB_CoreSurface **param_1)

{
  GetSurface(param_1);
  return;
}

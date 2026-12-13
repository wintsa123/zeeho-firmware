// 功能：通过过程链接表转发对 DirectFB::ICore_Real::AllowSurface 的调用。
// 名称：AllowSurface
// 地址：0x320a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::ICore_Real::AllowSurface(__DFB_CoreSurface *param_1,char *param_2,uint param_3)

{
  AllowSurface(param_1,param_2,param_3);
  return;
}

// 功能：通过过程链接表转发对 DirectFB::IScreen_Real::SetOutputConfig 的调用。
// 名称：SetOutputConfig
// 地址：0x31c60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::IScreen_Real::SetOutputConfig(uint param_1,DFBScreenOutputConfig *param_2)

{
  SetOutputConfig(param_1,param_2);
  return;
}

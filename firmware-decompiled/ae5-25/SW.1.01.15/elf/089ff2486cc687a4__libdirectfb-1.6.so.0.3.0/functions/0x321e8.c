// 功能：通过过程链接表转发对 DirectFB::IScreen_Real::TestOutputConfig 的调用。
// 名称：TestOutputConfig
// 地址：0x321e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::IScreen_Real::TestOutputConfig
               (uint param_1,DFBScreenOutputConfig *param_2,DFBScreenOutputConfigFlags *param_3)

{
  TestOutputConfig(param_1,param_2,param_3);
  return;
}

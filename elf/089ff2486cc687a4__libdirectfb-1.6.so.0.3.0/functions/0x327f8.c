// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::TestOutputConfig 的调用。
// 名称：TestOutputConfig
// 地址：0x327f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::TestOutputConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenOutputConfig *param_2,
          DFBScreenOutputConfigFlags *param_3)

{
  TestOutputConfig(this,param_1,param_2,param_3);
  return;
}

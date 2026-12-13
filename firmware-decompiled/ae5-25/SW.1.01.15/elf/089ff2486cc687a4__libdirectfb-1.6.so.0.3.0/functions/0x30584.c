// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::TestEncoderConfig 的调用。
// 名称：TestEncoderConfig
// 地址：0x30584
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::TestEncoderConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenEncoderConfig *param_2,
          DFBScreenEncoderConfigFlags *param_3)

{
  TestEncoderConfig(this,param_1,param_2,param_3);
  return;
}

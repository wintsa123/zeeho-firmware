// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::TestMixerConfig 的调用。
// 名称：TestMixerConfig
// 地址：0x307c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::TestMixerConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenMixerConfig *param_2,
          DFBScreenMixerConfigFlags *param_3)

{
  TestMixerConfig(this,param_1,param_2,param_3);
  return;
}

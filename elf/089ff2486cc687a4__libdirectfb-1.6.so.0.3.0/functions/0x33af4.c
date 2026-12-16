// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::SetMixerConfig 的调用。
// 名称：SetMixerConfig
// 地址：0x33af4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::SetMixerConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenMixerConfig *param_2)

{
  SetMixerConfig(this,param_1,param_2);
  return;
}

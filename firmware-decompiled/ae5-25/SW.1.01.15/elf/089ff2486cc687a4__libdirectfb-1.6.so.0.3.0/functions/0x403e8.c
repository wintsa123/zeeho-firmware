// 功能：功能未能确认；可见函数指针操作。
// 名称：SetMixerConfig
// 地址：0x403e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::SetMixerConfig(unsigned int, DFBScreenMixerConfig const*) */

void DirectFB::IScreen_Real::SetMixerConfig(uint param_1,DFBScreenMixerConfig *param_2)

{
  (*(code *)&LAB_0003049c)(*(undefined4 *)(param_1 + 8));
  return;
}

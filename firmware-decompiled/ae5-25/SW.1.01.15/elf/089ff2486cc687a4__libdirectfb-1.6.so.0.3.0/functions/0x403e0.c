// 功能：功能未能确认；可见函数指针操作。
// 名称：TestMixerConfig
// 地址：0x403e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::TestMixerConfig(unsigned int, DFBScreenMixerConfig const*,
   DFBScreenMixerConfigFlags*) */

void DirectFB::IScreen_Real::TestMixerConfig
               (uint param_1,DFBScreenMixerConfig *param_2,DFBScreenMixerConfigFlags *param_3)

{
  (*(code *)&LAB_00031ad8)(*(undefined4 *)(param_1 + 8));
  return;
}

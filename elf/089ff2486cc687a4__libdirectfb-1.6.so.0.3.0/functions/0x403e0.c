// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31ad4 尾跳到 dfb_screen_test_mixer_config，本件目标 0x553ec。伪代码可能省略透传参数。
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

// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30498 尾跳到 dfb_screen_set_mixer_config，本件目标 0x55414。伪代码可能省略透传参数。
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

// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33964 尾跳到 dfb_screen_test_encoder_config，本件目标 0x554c0。伪代码可能省略透传参数。
// 名称：TestEncoderConfig
// 地址：0x403f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::TestEncoderConfig(unsigned int, DFBScreenEncoderConfig const*,
   DFBScreenEncoderConfigFlags*) */

void DirectFB::IScreen_Real::TestEncoderConfig
               (uint param_1,DFBScreenEncoderConfig *param_2,DFBScreenEncoderConfigFlags *param_3)

{
  (*(code *)&LAB_00033968)(*(undefined4 *)(param_1 + 8));
  return;
}

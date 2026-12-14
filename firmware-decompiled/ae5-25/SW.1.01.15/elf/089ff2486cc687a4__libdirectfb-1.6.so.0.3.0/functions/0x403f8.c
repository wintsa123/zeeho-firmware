// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31dcc 尾跳到 dfb_screen_set_encoder_config，本件目标 0x554e8。伪代码可能省略透传参数。
// 名称：SetEncoderConfig
// 地址：0x403f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::SetEncoderConfig(unsigned int, DFBScreenEncoderConfig const*) */

void DirectFB::IScreen_Real::SetEncoderConfig(uint param_1,DFBScreenEncoderConfig *param_2)

{
  (*(code *)&LAB_00031dd0)(*(undefined4 *)(param_1 + 8));
  return;
}

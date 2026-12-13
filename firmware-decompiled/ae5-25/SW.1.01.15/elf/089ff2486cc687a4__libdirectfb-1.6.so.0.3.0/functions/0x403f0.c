// 功能：功能未能确认；可见函数指针操作。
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

// 功能：功能未能确认；可见函数指针操作。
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

// 功能：功能未能确认；可见函数指针操作。
// 名称：TestOutputConfig
// 地址：0x40400
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::TestOutputConfig(unsigned int, DFBScreenOutputConfig const*,
   DFBScreenOutputConfigFlags*) */

void DirectFB::IScreen_Real::TestOutputConfig
               (uint param_1,DFBScreenOutputConfig *param_2,DFBScreenOutputConfigFlags *param_3)

{
  (*(code *)&LAB_00033368)(*(undefined4 *)(param_1 + 8));
  return;
}

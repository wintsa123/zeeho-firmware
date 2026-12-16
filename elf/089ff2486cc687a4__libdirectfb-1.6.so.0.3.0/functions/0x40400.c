// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33364 尾跳到 dfb_screen_test_output_config，本件目标 0x55590。伪代码可能省略透传参数。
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

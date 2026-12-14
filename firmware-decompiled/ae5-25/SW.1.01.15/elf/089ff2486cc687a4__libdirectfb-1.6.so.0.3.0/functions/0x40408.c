// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x327c4 尾跳到 dfb_screen_set_output_config，本件目标 0x555b8。伪代码可能省略透传参数。
// 名称：SetOutputConfig
// 地址：0x40408
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::SetOutputConfig(unsigned int, DFBScreenOutputConfig const*) */

void DirectFB::IScreen_Real::SetOutputConfig(uint param_1,DFBScreenOutputConfig *param_2)

{
  (*(code *)&LAB_000327c8)(*(undefined4 *)(param_1 + 8));
  return;
}

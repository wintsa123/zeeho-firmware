// 功能：0x3eba4 的过程链接表入口，通过槽 0xbf208 转发到 dfb_layer_context_set_stereo_depth，本件定义在 0x512e8。
// 名称：plt_dfb_layer_context_set_stereo_depth
// 地址：0x335c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x335c4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_context_set_stereo_depth(void)

{
                    /* WARNING: Could not recover jumptable at 0x000335cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_context_set_stereo_depth_000bf208)();
  return;
}

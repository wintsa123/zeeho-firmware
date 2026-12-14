// 功能：0x3eb70 的过程链接表入口，通过槽 0xbf03c 转发到 dfb_layer_context_set_screenlocation，本件定义在 0x5198c。
// 名称：plt_dfb_layer_context_set_screenlocation
// 地址：0x33008
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x3300c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_context_set_screenlocation(void)

{
                    /* WARNING: Could not recover jumptable at 0x00033014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_context_set_screenlocation_000bf03c)();
  return;
}

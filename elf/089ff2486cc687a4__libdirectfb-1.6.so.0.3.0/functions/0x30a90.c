// 功能：0x3eb9c 的过程链接表入口，通过槽 0xbe478 转发到 dfb_layer_context_set_coloradjustment，本件定义在 0x51240。
// 名称：plt_dfb_layer_context_set_coloradjustment
// 地址：0x30a90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x30a94 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_context_set_coloradjustment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00030a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_context_set_coloradjustment_000be478)();
  return;
}

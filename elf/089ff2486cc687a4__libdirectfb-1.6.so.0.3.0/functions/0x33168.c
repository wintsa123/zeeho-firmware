// 功能：0x44ea4 的过程链接表入口，通过槽 0xbf0a8 转发到 dfb_windowstack_set_background_color，本件定义在 0x5ef08。
// 名称：plt_dfb_windowstack_set_background_color
// 地址：0x33168
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x3316c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_windowstack_set_background_color(void)

{
                    /* WARNING: Could not recover jumptable at 0x00033174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_windowstack_set_background_color_000bf0a8)();
  return;
}

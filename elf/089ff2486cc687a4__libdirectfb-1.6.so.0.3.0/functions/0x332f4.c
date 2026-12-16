// 功能：0x440d0 的过程链接表入口，通过槽 0xbf124 转发到 dfb_window_request_focus，本件定义在 0x5e520。
// 名称：plt_dfb_window_request_focus
// 地址：0x332f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x332f8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_window_request_focus(void)

{
                    /* WARNING: Could not recover jumptable at 0x00033300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_window_request_focus_000bf124)();
  return;
}

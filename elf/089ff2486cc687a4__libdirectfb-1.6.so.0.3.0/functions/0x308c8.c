// 功能：0x43fe0 的过程链接表入口，通过槽 0xbe3e8 转发到 dfb_window_repaint，本件定义在 0x5e110。
// 名称：plt_dfb_window_repaint
// 地址：0x308c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x308cc 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_window_repaint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000308d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_window_repaint_000be3e8)();
  return;
}

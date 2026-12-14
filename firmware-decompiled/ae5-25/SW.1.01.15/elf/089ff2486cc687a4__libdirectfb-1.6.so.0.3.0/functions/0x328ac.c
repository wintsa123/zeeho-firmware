// 功能：0x441ec 的过程链接表入口，通过槽 0xbede4 转发到 dfb_window_change_options，本件定义在 0x5ddf8。
// 名称：plt_dfb_window_change_options
// 地址：0x328ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x328b0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_window_change_options(void)

{
                    /* WARNING: Could not recover jumptable at 0x000328b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_window_change_options_000bede4)();
  return;
}

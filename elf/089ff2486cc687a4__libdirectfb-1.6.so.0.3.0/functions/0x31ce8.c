// 功能：0x440e8 的过程链接表入口，通过槽 0xbea30 转发到 dfb_window_ungrab_key，本件定义在 0x5e0b0。
// 名称：plt_dfb_window_ungrab_key
// 地址：0x31ce8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x31cec 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_window_ungrab_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00031cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_window_ungrab_key_000bea30)();
  return;
}

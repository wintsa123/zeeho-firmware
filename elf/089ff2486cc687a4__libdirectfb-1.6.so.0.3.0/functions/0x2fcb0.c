// 功能：0x441fc 的过程链接表入口，通过槽 0xbe00c 转发到 dfb_window_set_colorkey，本件定义在 0x5dd38。
// 名称：plt_dfb_window_set_colorkey
// 地址：0x2fcb0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2fcb4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_window_set_colorkey(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002fcbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_window_set_colorkey_000be00c)();
  return;
}

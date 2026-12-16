// 功能：0x3cf64 的过程链接表入口，通过槽 0xbf110 转发到 dfb_input_device_reload_keymap，本件定义在 0x504c0。
// 名称：plt_dfb_input_device_reload_keymap
// 地址：0x332b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x332b4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_input_device_reload_keymap(void)

{
                    /* WARNING: Could not recover jumptable at 0x000332bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_input_device_reload_keymap_000bf110)();
  return;
}

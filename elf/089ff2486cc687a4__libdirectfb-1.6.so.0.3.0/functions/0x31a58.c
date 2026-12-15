// 功能：0x3cf5c 的过程链接表入口，通过槽 0xbe964 转发到 dfb_input_device_set_keymap_entry，本件定义在 0x5047c。
// 名称：plt_dfb_input_device_set_keymap_entry
// 地址：0x31a58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x31a5c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_input_device_set_keymap_entry(void)

{
                    /* WARNING: Could not recover jumptable at 0x00031a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_input_device_set_keymap_entry_000be964)();
  return;
}

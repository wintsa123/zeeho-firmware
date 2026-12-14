// 功能：0x440e0 的过程链接表入口，通过槽 0xbe4b8 转发到 dfb_window_grab_key，本件定义在 0x5e050。
// 名称：plt_dfb_window_grab_key
// 地址：0x30b6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x30b70 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_window_grab_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00030b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_window_grab_key_000be4b8)();
  return;
}

// 功能：0x40400 的过程链接表入口，通过槽 0xbf148 转发到 dfb_screen_test_output_config，本件定义在 0x55590。
// 名称：plt_dfb_screen_test_output_config
// 地址：0x33364
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x33368 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_screen_test_output_config(void)

{
                    /* WARNING: Could not recover jumptable at 0x00033370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_screen_test_output_config_000bf148)();
  return;
}

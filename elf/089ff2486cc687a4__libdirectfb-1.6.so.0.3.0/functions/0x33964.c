// 功能：0x403f0 的过程链接表入口，通过槽 0xbf32c 转发到 dfb_screen_test_encoder_config，本件定义在 0x554c0。
// 名称：plt_dfb_screen_test_encoder_config
// 地址：0x33964
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x33968 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_screen_test_encoder_config(void)

{
                    /* WARNING: Could not recover jumptable at 0x00033970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_screen_test_encoder_config_000bf32c)();
  return;
}

// 功能：0x403e8 的过程链接表入口，通过槽 0xbe290 转发到 dfb_screen_set_mixer_config，本件定义在 0x55414。
// 名称：plt_dfb_screen_set_mixer_config
// 地址：0x30498
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x3049c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_screen_set_mixer_config(void)

{
                    /* WARNING: Could not recover jumptable at 0x000304a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_screen_set_mixer_config_000be290)();
  return;
}

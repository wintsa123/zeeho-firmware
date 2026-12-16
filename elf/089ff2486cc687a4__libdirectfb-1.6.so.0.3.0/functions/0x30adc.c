// 功能：0x3eb28 的过程链接表入口，通过槽 0xbe48c 转发到 dfb_layer_context_test_configuration，本件定义在 0x5171c。
// 名称：plt_dfb_layer_context_test_configuration
// 地址：0x30adc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x30ae0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_context_test_configuration(void)

{
                    /* WARNING: Could not recover jumptable at 0x00030ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_context_test_configuration_000be48c)();
  return;
}

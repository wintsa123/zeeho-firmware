// 功能：0x3d71c 的过程链接表入口，通过槽 0xbf1c4 转发到 dfb_layer_get_current_output_field，本件定义在 0x52c80。
// 名称：plt_dfb_layer_get_current_output_field
// 地址：0x334e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x334ec 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_get_current_output_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000334f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_get_current_output_field_000bf1c4)();
  return;
}

// 功能：0x3eb68 的过程链接表入口，通过槽 0xbe670 转发到 dfb_layer_context_set_sourcerectangle，本件定义在 0x518b8。
// 名称：plt_dfb_layer_context_set_sourcerectangle
// 地址：0x310f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x310fc 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_context_set_sourcerectangle(void)

{
                    /* WARNING: Could not recover jumptable at 0x00031104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_context_set_sourcerectangle_000be670)();
  return;
}

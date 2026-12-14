// 功能：0x3ebac 的过程链接表入口，通过槽 0xbec78 转发到 dfb_layer_context_set_field_parity，本件定义在 0x51b90。
// 名称：plt_dfb_layer_context_set_field_parity
// 地址：0x3241c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x32420 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_context_set_field_parity(void)

{
                    /* WARNING: Could not recover jumptable at 0x00032428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_context_set_field_parity_000bec78)();
  return;
}

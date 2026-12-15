// 功能：0x3d70c 的过程链接表入口，通过槽 0xbed34 转发到 dfb_layer_get_primary_context，本件定义在 0x52a90。
// 名称：plt_dfb_layer_get_primary_context
// 地址：0x32680
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x32684 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_get_primary_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x0003268c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_get_primary_context_000bed34)();
  return;
}

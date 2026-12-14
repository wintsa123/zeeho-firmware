// 功能：0x416d4 的过程链接表入口，通过槽 0xbe0fc 转发到 dfb_surface_set_field，本件定义在 0x58e50。
// 名称：plt_dfb_surface_set_field
// 地址：0x2ff9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2ffa0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_surface_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002ffa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_surface_set_field_000be0fc)();
  return;
}

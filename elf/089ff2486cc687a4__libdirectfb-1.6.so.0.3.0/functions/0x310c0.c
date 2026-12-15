// 功能：0x3d724 的过程链接表入口，通过槽 0xbe660 转发到 dfb_layer_set_level，本件定义在 0x52cc0。
// 名称：plt_dfb_layer_set_level
// 地址：0x310c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x310c4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_layer_set_level(void)

{
                    /* WARNING: Could not recover jumptable at 0x000310cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_layer_set_level_000be660)();
  return;
}

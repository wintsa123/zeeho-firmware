// 功能：0x44eac 的过程链接表入口，通过槽 0xbf2ec 转发到 dfb_windowstack_set_background_color_index，本件定义在 0x5ef6c。
// 名称：plt_dfb_windowstack_set_background_color_index
// 地址：0x33890
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x33894 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_windowstack_set_background_color_index(void)

{
                    /* WARNING: Could not recover jumptable at 0x0003389c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_windowstack_set_background_color_index_000bf2ec)();
  return;
}

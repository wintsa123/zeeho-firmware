// 功能：0x44204 的过程链接表入口，通过槽 0xbebec 转发到 dfb_window_set_opaque，本件定义在 0x5de6c。
// 名称：plt_dfb_window_set_opaque
// 地址：0x32264
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x32268 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_window_set_opaque(void)

{
                    /* WARNING: Could not recover jumptable at 0x00032270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_window_set_opaque_000bebec)();
  return;
}

// 功能：0x44e78 的过程链接表入口，通过槽 0xbe0bc 转发到 dfb_windowstack_cursor_set_acceleration，本件定义在 0x5f34c。
// 名称：plt_dfb_windowstack_cursor_set_acceleration
// 地址：0x2fed8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2fedc 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void dfb_windowstack_cursor_set_acceleration(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002fee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_dfb_windowstack_cursor_set_acceleration_000be0bc)();
  return;
}

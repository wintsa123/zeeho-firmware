// 功能：0x3c410 的过程链接表入口，通过槽 0xbebd0 转发到 CoreGraphicsState_SetColorAndIndex，本件定义在 0x3a0b8。
// 名称：plt_CoreGraphicsState_SetColorAndIndex
// 地址：0x3220c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x32210 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void CoreGraphicsState_SetColorAndIndex(void)

{
                    /* WARNING: Could not recover jumptable at 0x00032218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_CoreGraphicsState_SetColorAndIndex_000bebd0)();
  return;
}

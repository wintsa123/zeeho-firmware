// 功能：0x3c408 的过程链接表入口，通过槽 0xbe158 转发到 CoreGraphicsState_ReleaseSource，本件定义在 0x3aad8。
// 名称：plt_CoreGraphicsState_ReleaseSource
// 地址：0x300c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x300c8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void CoreGraphicsState_ReleaseSource(void)

{
                    /* WARNING: Could not recover jumptable at 0x000300d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_CoreGraphicsState_ReleaseSource_000be158)();
  return;
}

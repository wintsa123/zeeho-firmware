// 功能：0x1b4e6 的过程链接表入口，通过槽 0x352e8 转发到 QFunnyPlayerSessionPrivate::position() const，本件定义在 0x1a630。
// 名称：plt__ZNK26QFunnyPlayerSessionPrivate8positionEv
// 地址：0x1939c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x193a0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZNK26QFunnyPlayerSessionPrivate8positionEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000193a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZNK26QFunnyPlayerSessionPrivate8positionEv_000352e8)();
  return;
}

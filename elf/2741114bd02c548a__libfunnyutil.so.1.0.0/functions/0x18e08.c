// 功能：0x1b4da 的过程链接表入口，通过槽 0x35114 转发到 QFunnyPlayerSessionPrivate::duration() const，本件定义在 0x1a690。
// 名称：plt__ZNK26QFunnyPlayerSessionPrivate8durationEv
// 地址：0x18e08
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x18e0c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZNK26QFunnyPlayerSessionPrivate8durationEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZNK26QFunnyPlayerSessionPrivate8durationEv_00035114)();
  return;
}

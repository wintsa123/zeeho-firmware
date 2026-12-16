// 功能：0x3b19c 的过程链接表入口，通过槽 0x7e774 转发到 DisplayControlPrivate::aspectRatioMode() const，本件定义在 0x3b0e8。
// 名称：plt__ZNK21DisplayControlPrivate15aspectRatioModeEv
// 地址：0x2f2b0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2f2b4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZNK21DisplayControlPrivate15aspectRatioModeEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002f2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZNK21DisplayControlPrivate15aspectRatioModeEv_0007e774)();
  return;
}

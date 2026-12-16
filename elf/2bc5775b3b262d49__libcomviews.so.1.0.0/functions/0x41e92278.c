// 功能：0x41e9492e 的过程链接表入口，通过槽 0x41f05f88 转发到 BaseControl::keyReleaseEvent(QKeyEvent*)，本件定义在 0x41e97b30。
// 名称：plt__ZN11BaseControl15keyReleaseEventEP9QKeyEvent
// 地址：0x41e92278
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x41e9227c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN11BaseControl15keyReleaseEventEP9QKeyEvent(void)

{
                    /* WARNING: Could not recover jumptable at 0x41e92284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN11BaseControl15keyReleaseEventEP9QKeyEvent_41f05f88)();
  return;
}

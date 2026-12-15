// 功能：0x41e97930 的过程链接表入口，通过槽 0x41f06060 转发到 BaseControlPrivate::volumeChanged(QString const&, int, bool)，本件定义在 0x41e97818。
// 名称：plt__ZN18BaseControlPrivate13volumeChangedERK7QStringib
// 地址：0x41e9252c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x41e92530 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN18BaseControlPrivate13volumeChangedERK7QStringib(void)

{
                    /* WARNING: Could not recover jumptable at 0x41e92538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN18BaseControlPrivate13volumeChangedERK7QStringib_41f06060)();
  return;
}

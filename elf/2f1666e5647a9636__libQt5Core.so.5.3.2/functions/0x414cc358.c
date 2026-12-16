// 功能：通过过程链接表转发对 QDateTime::setTimeZone 的调用。
// 名称：setTimeZone
// 地址：0x414cc358
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDateTime::setTimeZone(QDateTime *this,QTimeZone *param_1)

{
  setTimeZone(this,param_1);
  return;
}

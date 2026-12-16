// 功能：SpLockButton：设置 DisplayText。
// 名称：setDisplayText
// 地址：0x41febaf4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setDisplayText(QString const&) */

void __thiscall SpLockButton::setDisplayText(SpLockButton *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x80),param_1);
  return;
}

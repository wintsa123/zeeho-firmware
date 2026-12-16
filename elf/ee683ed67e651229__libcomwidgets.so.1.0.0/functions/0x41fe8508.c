// 功能：SpVerStrButton：设置 DisplayString。
// 名称：setDisplayString
// 地址：0x41fe8508
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setDisplayString(QString const&) */

void __thiscall SpVerStrButton::setDisplayString(SpVerStrButton *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x60),param_1);
  QWidget::update();
  return;
}

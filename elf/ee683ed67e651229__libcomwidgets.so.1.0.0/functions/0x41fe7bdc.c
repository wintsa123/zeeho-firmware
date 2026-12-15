// 功能：SpDisLabel：设置 文本。
// 名称：setText
// 地址：0x41fe7bdc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setText(QString const&) */

void __thiscall SpDisLabel::setText(SpDisLabel *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x5c),param_1);
  QWidget::update();
  return;
}

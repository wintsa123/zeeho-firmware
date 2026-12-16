// 功能：ComMessage：设置 Tip。
// 名称：setTip
// 地址：0x41e9cb78
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComMessage::setTip(QString) */

void ComMessage::setTip(int param_1)

{
  QWidget::hide();
  QLabel::setText(*(QString **)(*(int *)(param_1 + 0x18) + 0x10));
  QWidget::show();
  return;
}

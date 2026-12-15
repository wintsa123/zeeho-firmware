// 功能：QMessageBox：设置 TextInteractionFlags。
// 名称：setTextInteractionFlags
// 地址：0x41918dbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setTextInteractionFlags(QFlags<Qt::TextInteractionFlag>) */

void QMessageBox::setTextInteractionFlags(int param_1)

{
  QLabel::setTextInteractionFlags(*(QLabel **)(*(int *)(param_1 + 4) + 0x154));
  return;
}

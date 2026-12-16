// 功能：QWidget：设置 AccessibleDescription。
// 名称：setAccessibleDescription
// 地址：0x418817b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setAccessibleDescription(QString const&) */

void __thiscall QWidget::setAccessibleDescription(QWidget *this,QString *param_1)

{
  code *local_20;
  undefined4 local_1c;
  QWidget *pQStack_18;
  undefined4 local_14;

  QString::operator=((QString *)(*(int *)(this + 4) + 0x78),param_1);
  local_20 = QFont::QFont;
  local_1c = 0x800d;
  local_14 = 0xffffffff;
  pQStack_18 = this;
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_20);
  return;
}

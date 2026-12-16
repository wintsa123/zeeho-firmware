// 功能：QWidgetAction：删除 Widget。
// 名称：deleteWidget
// 地址：0x4188b3e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::deleteWidget(QWidget*) */

void __thiscall QWidgetAction::deleteWidget(QWidgetAction *this,QWidget *param_1)

{
  QWidget::hide(param_1);
  QObject::deleteLater();
  return;
}

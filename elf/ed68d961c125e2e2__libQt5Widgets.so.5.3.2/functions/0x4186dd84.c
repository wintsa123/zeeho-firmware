// 功能：将调用转交给 QObject::event。
// 名称：event
// 地址：0x4186dd84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::event(QEvent*) */

void QAction::event(QEvent *param_1)

{
  QObject::event(param_1);
  return;
}

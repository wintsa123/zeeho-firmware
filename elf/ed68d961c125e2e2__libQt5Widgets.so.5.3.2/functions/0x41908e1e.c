// 功能：将调用转交给 QObject::event。
// 名称：event
// 地址：0x41908e1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::event(QEvent*) */

void QWidgetTextControl::event(QEvent *param_1)

{
  QObject::event(param_1);
  return;
}

// 功能：QWidgetAction：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x4188b7b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::eventFilter(QObject*, QEvent*) */

void QWidgetAction::eventFilter(QObject *param_1,QEvent *param_2)

{
  QObject::eventFilter(param_1,param_2);
  return;
}

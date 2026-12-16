// 功能：将调用转交给 QStyle::polish。
// 名称：unpolish
// 地址：0x418a767c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::unpolish(QWidget*) */

void QCommonStyle::unpolish(QWidget *param_1)

{
  QStyle::polish((QApplication *)param_1);
  return;
}

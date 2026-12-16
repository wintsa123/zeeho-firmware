// 功能：将调用转交给 QStyle::polish。
// 名称：polish
// 地址：0x418a7678
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::polish(QWidget*) */

void QCommonStyle::polish(QWidget *param_1)

{
  QStyle::polish((QApplication *)param_1);
  return;
}

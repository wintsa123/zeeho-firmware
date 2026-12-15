// 功能：将调用转交给 QAbstractSlider::event。
// 名称：event
// 地址：0x418d34a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::event(QEvent*) */

void QDial::event(QEvent *param_1)

{
  QAbstractSlider::event(param_1);
  return;
}

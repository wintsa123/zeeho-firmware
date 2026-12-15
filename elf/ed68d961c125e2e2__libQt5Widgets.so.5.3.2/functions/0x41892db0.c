// 功能：将调用转交给 grabMouse。
// 名称：grabMouse
// 地址：0x41892db0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::grabMouse(QCursor const&) */

void QWidget::grabMouse(QCursor *param_1)

{
  grabMouse((QWidget *)param_1);
  return;
}

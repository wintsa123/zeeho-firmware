// 功能：QWidget：关闭 Event。
// 名称：closeEvent
// 地址：0x41880276
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::closeEvent(QCloseEvent*) */

QWidget * __thiscall QWidget::closeEvent(QWidget *this,QCloseEvent *param_1)

{
  param_1[10] = (QCloseEvent)((byte)param_1[10] | 4);
  return this;
}

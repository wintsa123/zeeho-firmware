// 功能：QCalendarWidget：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418c7b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::mousePressEvent(QMouseEvent*) */

void __thiscall QCalendarWidget::mousePressEvent(QCalendarWidget *this,QMouseEvent *param_1)

{
  QWidget::setAttribute(this,0x36,1);
  QWidget::mousePressEvent((QWidget *)this,param_1);
  QWidget::setFocus((QWidget *)this,7);
  return;
}

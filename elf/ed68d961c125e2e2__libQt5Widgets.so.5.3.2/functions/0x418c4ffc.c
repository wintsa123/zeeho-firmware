// 功能：QCalendarWidget：设置 DateEditAcceptDelay。
// 名称：setDateEditAcceptDelay
// 地址：0x418c4ffc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setDateEditAcceptDelay(int) */

void __thiscall QCalendarWidget::setDateEditAcceptDelay(QCalendarWidget *this,int param_1)

{
  *(int *)(*(int *)(*(int *)(this + 4) + 0x110) + 0x1c) = param_1;
  return;
}

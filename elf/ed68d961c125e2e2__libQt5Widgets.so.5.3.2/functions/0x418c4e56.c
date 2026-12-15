// 功能：QCalendarWidget：设置 HorizontalHeaderFormat。
// 名称：setHorizontalHeaderFormat
// 地址：0x418c4e56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setHorizontalHeaderFormat(QCalendarWidget::HorizontalHeaderFormat) */

void __thiscall QCalendarWidget::setHorizontalHeaderFormat(QCalendarWidget *this,int param_2)

{
  QWidget *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar1 + 0x100) + 0x34) == param_2) {
    return;
  }
  FUN_418c4906();
  *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
  this_00 = (QWidget *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar1 + 0x104));
  QWidget::update(this_00);
  QWidget::updateGeometry(*(QWidget **)(iVar1 + 0x104));
  return;
}

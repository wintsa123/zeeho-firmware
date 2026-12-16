// 功能：QCalendarWidget：设置 HeaderTextFormat。
// 名称：setHeaderTextFormat
// 地址：0x418c4f5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setHeaderTextFormat(QTextCharFormat const&) */

void __thiscall QCalendarWidget::setHeaderTextFormat(QCalendarWidget *this,QTextCharFormat *param_1)

{
  QWidget *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QTextFormat::operator=((QTextFormat *)(*(int *)(iVar1 + 0x100) + 0x44),(QTextFormat *)param_1);
  *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
  this_00 = (QWidget *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar1 + 0x104));
  QWidget::update(this_00);
  QWidget::updateGeometry(*(QWidget **)(iVar1 + 0x104));
  return;
}

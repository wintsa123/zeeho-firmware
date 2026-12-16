// 功能：返回表达式 *(byte *)(*(int *)(*(int *)(this + 4) + 0x104) + 0x18) ^ 1 的值。
// 名称：selectionMode
// 地址：0x418c4f12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::selectionMode() const */

byte __thiscall QCalendarWidget::selectionMode(QCalendarWidget *this)

{
  return *(byte *)(*(int *)(*(int *)(this + 4) + 0x104) + 0x18) ^ 1;
}

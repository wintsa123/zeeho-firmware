// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x28) 的值。
// 名称：yearShown
// 地址：0x418c4e22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::yearShown() const */

undefined4 __thiscall QCalendarWidget::yearShown(QCalendarWidget *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x28);
}

// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x2c) 的值。
// 名称：monthShown
// 地址：0x418c4e2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::monthShown() const */

undefined4 __thiscall QCalendarWidget::monthShown(QCalendarWidget *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x2c);
}

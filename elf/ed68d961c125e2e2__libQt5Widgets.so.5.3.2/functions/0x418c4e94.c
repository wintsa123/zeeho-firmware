// 功能：返回表达式 *(undefined1 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x38) 的值。
// 名称：verticalHeaderFormat
// 地址：0x418c4e94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::verticalHeaderFormat() const */

undefined1 __thiscall QCalendarWidget::verticalHeaderFormat(QCalendarWidget *this)

{
  return *(undefined1 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x38);
}

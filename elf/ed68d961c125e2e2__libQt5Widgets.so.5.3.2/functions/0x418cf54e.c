// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x234) 的值。
// 名称：displayedSections
// 地址：0x418cf54e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::displayedSections() const */

undefined4 __thiscall QDateTimeEdit::displayedSections(QDateTimeEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x234);
}

// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x1d4) + 4) 的值。
// 名称：sectionCount
// 地址：0x418cf556
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::sectionCount() const */

undefined4 __thiscall QDateTimeEdit::sectionCount(QDateTimeEdit *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x1d4) + 4);
}

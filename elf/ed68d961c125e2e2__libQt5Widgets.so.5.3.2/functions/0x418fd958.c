// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 400) 的值。
// 名称：autoFormatting
// 地址：0x418fd958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::autoFormatting() const */

undefined4 __thiscall QTextEdit::autoFormatting(QTextEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 400);
}

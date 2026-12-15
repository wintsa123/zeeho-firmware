// 功能：将调用转交给 FUN_4191588c。
// 名称：ensureCursorVisible
// 地址：0x419159f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::ensureCursorVisible() */

void __thiscall QPlainTextEdit::ensureCursorVisible(QPlainTextEdit *this)

{
  FUN_4191588c(*(int *)(this + 4),(*(byte *)(*(int *)(this + 4) + 0x1a8) & 7) >> 2);
  return;
}

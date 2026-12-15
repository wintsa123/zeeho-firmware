// 功能：调用 QTextEdit::cursorPositionChanged 处理状态变化。
// 名称：FUN_418fcd50
// 地址：0x418fcd50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fcd50(int param_1)

{
  QTextEdit *this;
  QTextEdit aQStack_28 [4];
  undefined **local_24;
  undefined4 local_20;
  QTextEdit *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  this = *(QTextEdit **)(param_1 + 4);
  QTextEdit::cursorPositionChanged(this);
  QTextEdit::textCursor(aQStack_28);
  local_14 = QTextCursor::position();
  local_18 = 0xffffffff;
  local_24 = &PTR_LAB_418fe61e_1_41a2b594;
  local_20 = 0x11b;
  local_1c = this;
  QTextCursor::~QTextCursor((QTextCursor *)aQStack_28);
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_24);
  return;
}

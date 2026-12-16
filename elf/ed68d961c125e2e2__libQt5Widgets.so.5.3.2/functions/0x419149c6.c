// 功能：实现 moveCursor：复制、移动或整理数据；调用 QPlainTextEdit::moveCursor，操作全局量 LAB_4186bbf8，读写参数对象字段，返回处理结果。
// 名称：moveCursor
// 地址：0x419149c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::moveCursor(QTextCursor::MoveOperation, QTextCursor::MoveMode) */

void QPlainTextEdit::moveCursor(int param_1)

{
  (*(code *)&LAB_4186bbf8)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}

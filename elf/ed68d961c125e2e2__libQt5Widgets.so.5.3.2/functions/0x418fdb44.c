// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：ensureCursorVisible
// 地址：0x418fdb44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::ensureCursorVisible() */

void __thiscall QTextEdit::ensureCursorVisible(QTextEdit *this)

{
                    /* WARNING: Could not recover jumptable at 0x418fdb4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x18c) + 0x30))();
  return;
}

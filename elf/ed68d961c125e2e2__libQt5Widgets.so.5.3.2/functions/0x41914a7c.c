// 功能：通过表中偏移 0x3c 处的函数指针转发调用。
// 名称：blockBoundingGeometry
// 地址：0x41914a7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::blockBoundingGeometry(QTextBlock const&) const */

void QPlainTextEdit::blockBoundingGeometry(QTextBlock *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41914a8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18c) + 0x3c))();
  return;
}

// 功能：实现 blockBoundingRect：处理相关业务逻辑；调用 QPlainTextEdit::blockBoundingRect、document、QTextDocument::documentLayout、FUN_41917778，返回处理结果。
// 名称：blockBoundingRect
// 地址：0x41915600
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::blockBoundingRect(QTextBlock const&) const */

void __thiscall QPlainTextEdit::blockBoundingRect(QPlainTextEdit *this,QTextBlock *param_1)

{
  int *piVar1;

  document(this);
  QTextDocument::documentLayout();
  piVar1 = (int *)FUN_41917778();
                    /* WARNING: Could not recover jumptable at 0x4191561c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x44))(piVar1,param_1);
  return;
}

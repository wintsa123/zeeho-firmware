// 功能：QTextEdit：设置 文本。
// 名称：setText
// 地址：0x418fdaac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setText(QString const&) */

void __thiscall QTextEdit::setText(QTextEdit *this,QString *param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 0x1b4) == 2) {
    iVar1 = Qt::mightBeRichText(param_1);
    if (iVar1 == 0) {
QTextEdit_setPlainText:
      setPlainText(this,param_1);
      return;
    }
  }
  else if (*(int *)(*(int *)(this + 4) + 0x1b4) != 1) goto QTextEdit_setPlainText;
  setHtml(this,param_1);
  return;
}

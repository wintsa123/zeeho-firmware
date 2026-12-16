// 功能：QPlainTextEdit：设置 TabStopWidth。
// 名称：setTabStopWidth
// 地址：0x419148be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setTabStopWidth(int) */

void __thiscall QPlainTextEdit::setTabStopWidth(QPlainTextEdit *this,int param_1)

{
  QTextOption *pQVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  QTextOption aQStack_24 [12];
  float local_18;

  iVar2 = *(int *)(this + 4);
  QWidgetTextControl::document(*(QWidgetTextControl **)(iVar2 + 0x18c));
  QTextDocument::defaultTextOption();
  fVar3 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if ((fVar3 != local_18) && (-1 < param_1)) {
    local_18 = fVar3;
    pQVar1 = (QTextOption *)QWidgetTextControl::document(*(QWidgetTextControl **)(iVar2 + 0x18c));
    QTextDocument::setDefaultTextOption(pQVar1);
  }
  QTextOption::~QTextOption(aQStack_24);
  return;
}

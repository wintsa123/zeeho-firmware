// 功能：QTextEdit：设置 Alignment。
// 名称：setAlignment
// 地址：0x418fcc4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QTextEdit::setAlignment(QTextEdit *this,int param_2)

{
  int iVar1;
  QTextBlockFormat aQStack_28 [8];
  QVariant aQStack_20 [16];

  iVar1 = *(int *)(this + 4);
  QTextBlockFormat::QTextBlockFormat(aQStack_28);
  ::QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty((int)aQStack_28,(QVariant *)0x1010);
  ::QVariant::~QVariant(aQStack_20);
  QWidgetTextControl::textCursor();
  QTextCursor::mergeBlockFormat((QTextBlockFormat *)aQStack_20);
  QWidgetTextControl::setTextCursor
            (*(QWidgetTextControl **)(iVar1 + 0x18c),(QTextCursor *)aQStack_20);
  QTextCursor::~QTextCursor((QTextCursor *)aQStack_20);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  return;
}

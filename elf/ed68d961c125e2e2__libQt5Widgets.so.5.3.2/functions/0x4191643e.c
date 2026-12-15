// 功能：QPlainTextEdit：设置 Document。
// 名称：setDocument
// 地址：0x4191643e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setDocument(QTextDocument*) */

void __thiscall QPlainTextEdit::setDocument(QPlainTextEdit *this,QTextDocument *param_1)

{
  QTextDocument *this_00;
  QPlainTextDocumentLayout *this_01;
  int iVar1;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  if (param_1 == (QTextDocument *)0x0) {
    this_00 = operator_new(8);
    QTextDocument::QTextDocument(this_00,*(QObject **)(iVar2 + 0x18c));
    this_01 = operator_new(8);
    QPlainTextDocumentLayout::QPlainTextDocumentLayout(this_01,this_00);
    QTextDocument::setDocumentLayout((QAbstractTextDocumentLayout *)this_00);
  }
  else {
    QTextDocument::documentLayout();
    this_01 = (QPlainTextDocumentLayout *)FUN_41917778();
    if (this_01 == (QPlainTextDocumentLayout *)0x0) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = '\x14';
      local_24[5] = '\x05';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qplaintextedit.cpp";
      local_18 = "void QPlainTextEdit::setDocument(QTextDocument*)";
      local_14 = "default";
      QMessageLogger::warning
                (local_24,
                 "QPlainTextEdit::setDocument: Document set does not support QPlainTextDocumentLayout"
                );
      return;
    }
  }
  QWidgetTextControl::setDocument(*(QTextDocument **)(iVar2 + 0x18c));
  iVar1 = QPlainTextDocumentLayout::priv(this_01);
  if (*(int *)(iVar1 + 0x60) == 0) {
    iVar1 = QPlainTextDocumentLayout::priv(this_01);
    *(int *)(iVar1 + 0x60) = iVar2;
  }
  FUN_4186e10c(iVar2 + 0x1b4,this_01);
  FUN_419147ec(iVar2);
  FUN_41916374(iVar2);
  FUN_41915e42(iVar2);
  return;
}

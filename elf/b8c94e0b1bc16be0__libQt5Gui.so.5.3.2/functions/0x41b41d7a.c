// 功能：实现 fromPlainText：处理相关业务逻辑；调用 QTextDocumentFragment::fromPlainText、QTextDocumentFragment、QTextCursor::QTextCursor、operator_new、FUN_41b41c6c，读写参数对象字段，返回处理结果。
// 名称：fromPlainText
// 地址：0x41b41d7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::fromPlainText(QString const&) */

QString * QTextDocumentFragment::fromPlainText(QString *param_1)

{
  void *pvVar1;
  QString *in_r1;
  int iVar2;
  QTextCursor aQStack_1c [8];

  QTextDocumentFragment((QTextDocumentFragment *)param_1);
  QTextCursor::QTextCursor(aQStack_1c);
  pvVar1 = operator_new(0xc);
  FUN_41b41c6c(pvVar1,aQStack_1c);
  *(void **)param_1 = pvVar1;
  QTextCursor::~QTextCursor(aQStack_1c);
  iVar2 = *(int *)param_1;
  *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | 1;
  QTextCursor::QTextCursor(aQStack_1c,*(QTextDocument **)(iVar2 + 4));
  QTextCursor::insertText(aQStack_1c,in_r1);
  QTextCursor::~QTextCursor(aQStack_1c);
  return param_1;
}

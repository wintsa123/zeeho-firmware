// 功能：构造 QTextDocument 对象。
// 名称：QTextDocument
// 地址：0x41b28004
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::QTextDocument(QString const&, QObject*) */

QTextDocument * __thiscall
QTextDocument::QTextDocument(QTextDocument *this,QString *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;
  QString *pQStack_1c;

  pQStack_1c = param_1;
  pQVar1 = operator_new(0x118);
  FUN_41b2d70c();
  QObject::QObject((QObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41bf3e88;
  FUN_41b2f5ec(*(undefined4 *)(this + 4));
  QTextCursor::QTextCursor((QTextCursor *)&pQStack_1c,this);
  QTextCursor::insertText((QTextCursor *)&pQStack_1c,param_1);
  QTextCursor::~QTextCursor((QTextCursor *)&pQStack_1c);
  return this;
}

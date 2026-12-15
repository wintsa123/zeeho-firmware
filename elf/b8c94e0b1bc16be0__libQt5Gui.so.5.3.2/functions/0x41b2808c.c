// 功能：析构 QTextDocument 对象。
// 名称：~QTextDocument
// 地址：0x41b2808c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::~QTextDocument() */

QTextDocument * __thiscall QTextDocument::~QTextDocument(QTextDocument *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3e88;
  QObject::~QObject((QObject *)this);
  return this;
}

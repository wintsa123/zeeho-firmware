// 功能：析构 QTextDocument 对象。
// 名称：~QTextDocument
// 地址：0x41b280ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::~QTextDocument() */

QTextDocument * __thiscall QTextDocument::~QTextDocument(QTextDocument *this)

{
  ~QTextDocument(this);
  operator_delete(this);
  return this;
}

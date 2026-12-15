// 功能：析构 QPlainTextDocumentLayout 对象。
// 名称：~QPlainTextDocumentLayout
// 地址：0x4191394e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::~QPlainTextDocumentLayout() */

QPlainTextDocumentLayout * __thiscall
QPlainTextDocumentLayout::~QPlainTextDocumentLayout(QPlainTextDocumentLayout *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2c458;
  QAbstractTextDocumentLayout::~QAbstractTextDocumentLayout((QAbstractTextDocumentLayout *)this);
  return this;
}

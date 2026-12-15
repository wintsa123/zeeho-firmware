// 功能：QWidgetTextControl：创建 MimeDataFromSelection。
// 名称：createMimeDataFromSelection
// 地址：0x41908e84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::createMimeDataFromSelection() const */

QMimeData * QWidgetTextControl::createMimeDataFromSelection(void)

{
  int in_r0;
  QMimeData *this;
  QTextDocumentFragment aQStack_14 [8];

  QTextDocumentFragment::QTextDocumentFragment
            (aQStack_14,(QTextCursor *)(*(int *)(in_r0 + 4) + 0x48));
  this = operator_new(0xc);
  QMimeData::QMimeData(this);
  *(undefined ***)this = &PTR_metaObject_41a2c190;
  QTextDocumentFragment::QTextDocumentFragment((QTextDocumentFragment *)(this + 8),aQStack_14);
  QTextDocumentFragment::~QTextDocumentFragment(aQStack_14);
  return this;
}

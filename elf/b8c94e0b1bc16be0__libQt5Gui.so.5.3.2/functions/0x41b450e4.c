// 功能：析构 QTextList 对象。
// 名称：~QTextList
// 地址：0x41b450e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::~QTextList() */

QTextList * __thiscall QTextList::~QTextList(QTextList *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3fe4;
  QTextBlockGroup::~QTextBlockGroup((QTextBlockGroup *)this);
  return this;
}

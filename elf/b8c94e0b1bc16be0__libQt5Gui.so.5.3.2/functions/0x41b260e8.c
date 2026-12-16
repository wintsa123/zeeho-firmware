// 功能：析构 QTextBlockGroup 对象。
// 名称：~QTextBlockGroup
// 地址：0x41b260e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockGroup::~QTextBlockGroup() */

QTextBlockGroup * __thiscall QTextBlockGroup::~QTextBlockGroup(QTextBlockGroup *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3db8;
  QTextObject::~QTextObject((QTextObject *)this);
  return this;
}

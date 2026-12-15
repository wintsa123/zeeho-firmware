// 功能：析构 QTextBlockGroup 对象。
// 名称：~QTextBlockGroup
// 地址：0x41b26108
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockGroup::~QTextBlockGroup() */

QTextBlockGroup * __thiscall QTextBlockGroup::~QTextBlockGroup(QTextBlockGroup *this)

{
  ~QTextBlockGroup(this);
  operator_delete(this);
  return this;
}

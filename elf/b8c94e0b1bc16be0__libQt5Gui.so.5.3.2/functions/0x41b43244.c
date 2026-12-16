// 功能：析构 QTextTable 对象。
// 名称：~QTextTable
// 地址：0x41b43244
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::~QTextTable() */

QTextTable * __thiscall QTextTable::~QTextTable(QTextTable *this)

{
  ~QTextTable(this);
  operator_delete(this);
  return this;
}

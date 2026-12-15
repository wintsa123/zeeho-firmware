// 功能：析构 QStandardItem 对象。
// 名称：~QStandardItem
// 地址：0x41bba5cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::~QStandardItem() */

QStandardItem * __thiscall QStandardItem::~QStandardItem(QStandardItem *this)

{
  ~QStandardItem(this);
  operator_delete(this);
  return this;
}

// 功能：析构 QListWidgetItem 对象。
// 名称：~QListWidgetItem
// 地址：0x419498ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::~QListWidgetItem() */

QListWidgetItem * __thiscall QListWidgetItem::~QListWidgetItem(QListWidgetItem *this)

{
  ~QListWidgetItem(this);
  operator_delete(this);
  return this;
}

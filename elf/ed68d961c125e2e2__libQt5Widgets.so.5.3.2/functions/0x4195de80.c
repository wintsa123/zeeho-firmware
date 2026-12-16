// 功能：析构 QGraphicsItem 对象。
// 名称：~QGraphicsItem
// 地址：0x4195de80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::~QGraphicsItem() */

QGraphicsItem * __thiscall QGraphicsItem::~QGraphicsItem(QGraphicsItem *this)

{
  ~QGraphicsItem(this);
  operator_delete(this);
  return this;
}

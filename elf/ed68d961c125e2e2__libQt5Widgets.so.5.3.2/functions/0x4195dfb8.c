// 功能：析构 QGraphicsRectItem 对象。
// 名称：~QGraphicsRectItem
// 地址：0x4195dfb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::~QGraphicsRectItem() */

QGraphicsRectItem * __thiscall QGraphicsRectItem::~QGraphicsRectItem(QGraphicsRectItem *this)

{
  ~QGraphicsRectItem(this);
  operator_delete(this);
  return this;
}

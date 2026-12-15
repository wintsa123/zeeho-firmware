// 功能：析构 QGraphicsTextItem 对象。
// 名称：~QGraphicsTextItem
// 地址：0x4195df16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::~QGraphicsTextItem() */

QGraphicsTextItem * __thiscall QGraphicsTextItem::~QGraphicsTextItem(QGraphicsTextItem *this)

{
  ~QGraphicsTextItem(this);
  operator_delete(this);
  return this;
}

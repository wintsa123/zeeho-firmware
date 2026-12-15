// 功能：析构 QGraphicsPolygonItem 对象。
// 名称：~QGraphicsPolygonItem
// 地址：0x4195e020
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::~QGraphicsPolygonItem() */

QGraphicsPolygonItem * __thiscall
QGraphicsPolygonItem::~QGraphicsPolygonItem(QGraphicsPolygonItem *this)

{
  ~QGraphicsPolygonItem(this);
  operator_delete(this);
  return this;
}

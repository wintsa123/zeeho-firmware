// 功能：析构 QGraphicsPolygonItem 对象。
// 名称：~QGraphicsPolygonItem
// 地址：0x4195dffe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::~QGraphicsPolygonItem() */

QGraphicsPolygonItem * __thiscall
QGraphicsPolygonItem::~QGraphicsPolygonItem(QGraphicsPolygonItem *this)

{
  *(undefined ***)this = &PTR__QGraphicsPolygonItem_41a2ebd8;
  QAbstractGraphicsShapeItem::~QAbstractGraphicsShapeItem((QAbstractGraphicsShapeItem *)this);
  return this;
}

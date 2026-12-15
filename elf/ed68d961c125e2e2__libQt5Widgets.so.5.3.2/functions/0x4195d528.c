// 功能：构造 QGraphicsObject 对象。
// 名称：QGraphicsObject
// 地址：0x4195d528
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::QGraphicsObject(QGraphicsItemPrivate&, QGraphicsItem*) */

QGraphicsObject * __thiscall
QGraphicsObject::QGraphicsObject
          (QGraphicsObject *this,QGraphicsItemPrivate *param_1,QGraphicsItem *param_2)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)(this + 8),param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2e894;
  *(undefined **)(this + 8) = &DAT_41a2e8cc;
  *(byte *)(*(int *)(this + 0xc) + 0xaa) = *(byte *)(*(int *)(this + 0xc) + 0xaa) | 0x80;
  return this;
}

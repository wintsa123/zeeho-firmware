// 功能：析构 QGraphicsTextItem 对象。
// 名称：~QGraphicsTextItem
// 地址：0x4195dede
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::~QGraphicsTextItem() */

QGraphicsTextItem * __thiscall QGraphicsTextItem::~QGraphicsTextItem(QGraphicsTextItem *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2edac;
  *(undefined ***)(this + 8) = &PTR__QGraphicsTextItem_41a2ee58;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

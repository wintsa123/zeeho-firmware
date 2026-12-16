// 功能：构造 MyQGraphicsPixmapItem 对象。
// 名称：MyQGraphicsPixmapItem
// 地址：0xcd1a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::MyQGraphicsPixmapItem() */

MyQGraphicsPixmapItem * __thiscall
MyQGraphicsPixmapItem::MyQGraphicsPixmapItem(MyQGraphicsPixmapItem *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  QGraphicsPixmapItem::QGraphicsPixmapItem((QGraphicsPixmapItem *)(this + 8),(QGraphicsItem *)0x0);
  *(undefined **)(this + 8) = &DAT_0212a9b0;
  *(undefined ***)this = &PTR_metaObject_0212a974;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  return this;
}

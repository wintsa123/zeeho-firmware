// 功能：析构 ChargeItem 对象。
// 名称：~ChargeItem
// 地址：0x4fa64
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ChargeItem::~ChargeItem() */

ChargeItem * __thiscall ChargeItem::~ChargeItem(ChargeItem *this)

{
  *(undefined ***)this = &PTR_metaObject_000cb9a4;
  *(undefined ***)(this + 8) = &PTR__ChargeItem_000cb9e4;
  QFont::~QFont((QFont *)(this + 0x20));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

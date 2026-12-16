// 功能：析构 BatteryItem 对象。
// 名称：~BatteryItem
// 地址：0x4f728
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BatteryItem::~BatteryItem() */

BatteryItem * __thiscall BatteryItem::~BatteryItem(BatteryItem *this)

{
  *(undefined ***)this = &PTR_metaObject_000cb8bc;
  *(undefined ***)(this + 8) = &PTR__BatteryItem_000cb8fc;
  QList<QString>::~QList((QList<QString> *)(this + 0x24));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

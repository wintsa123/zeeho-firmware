// 功能：析构 DrawRechargeBar 对象。
// 名称：~DrawRechargeBar
// 地址：0xbd5ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRechargeBar::~DrawRechargeBar() */

DrawRechargeBar * __thiscall DrawRechargeBar::~DrawRechargeBar(DrawRechargeBar *this)

{
  *(undefined ***)this = &PTR_metaObject_02127e08;
  *(undefined **)(this + 8) = &DAT_02127e48;
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

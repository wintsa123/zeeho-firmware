// 功能：析构 DrawSOCBackground 对象。
// 名称：~DrawSOCBackground
// 地址：0xed798
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::~DrawSOCBackground() */

DrawSOCBackground * __thiscall DrawSOCBackground::~DrawSOCBackground(DrawSOCBackground *this)

{
  *(undefined ***)this = &PTR_metaObject_02126fc4;
  *(undefined **)(this + 8) = &DAT_02127004;
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

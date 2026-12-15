// 功能：构造 DrawSOCBackground 对象。
// 名称：DrawSOCBackground
// 地址：0xed9e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::DrawSOCBackground() */

DrawSOCBackground * __thiscall DrawSOCBackground::DrawSOCBackground(DrawSOCBackground *this)

{
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined4 *)(this + 0x10) = 0x439f8000;
  *(undefined ***)this = &PTR_metaObject_02126fc4;
  *(undefined **)(this + 8) = &DAT_02127004;
  *(undefined4 *)(this + 0x20) = 0x439f8000;
  *(undefined4 *)(this + 0x14) = 0x440b4000;
  *(undefined4 *)(this + 0x18) = 0x42b00000;
  *(undefined4 *)(this + 0x1c) = 0x41f00000;
  *(undefined4 *)(this + 0x24) = 0x440b4000;
  *(undefined4 *)(this + 0x28) = 0x42b00000;
  *(undefined4 *)(this + 0x2c) = 0x41f00000;
  return this;
}

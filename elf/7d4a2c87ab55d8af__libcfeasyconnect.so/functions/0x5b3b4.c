// 功能：构造 DrawRadar 对象。
// 名称：DrawRadar
// 地址：0x5b3b4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawRadar::DrawRadar() */

DrawRadar * __thiscall DrawRadar::DrawRadar(DrawRadar *this)

{
  QString aQStack_24 [8];

  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_000ce6f4;
  *(undefined ***)(this + 8) = &PTR__DrawRadar_000ce734;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  QPixmap::QPixmap((QPixmap *)(this + 0x20));
  QPixmap::QPixmap((QPixmap *)(this + 0x38));
  QPixmap::QPixmap((QPixmap *)(this + 0x50));
  QPixmap::QPixmap((QPixmap *)(this + 0x68));
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  *(undefined4 *)(this + 0x88) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0x42c00000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0x42400000;
  QString::QString(aQStack_24,&DAT_00087d2b);
  QPixmap::load((QPixmap *)(this + 0x20),aQStack_24,0);
  QString::~QString(aQStack_24);
  return this;
}

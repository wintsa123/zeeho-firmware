// 功能：构造 DrawRadar 对象。
// 名称：DrawRadar
// 地址：0xef1d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::DrawRadar() */

DrawRadar * __thiscall DrawRadar::DrawRadar(DrawRadar *this)

{
  QString aQStack_24 [8];

  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_0212a384;
  *(undefined **)(this + 8) = &DAT_0212a3c4;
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
  QString::QString(aQStack_24,&DAT_00191219);
  QPixmap::load((QPixmap *)(this + 0x20),aQStack_24,0);
  QString::~QString(aQStack_24);
  return this;
}

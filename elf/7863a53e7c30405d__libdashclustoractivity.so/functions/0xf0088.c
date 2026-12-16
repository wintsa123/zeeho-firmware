// 功能：析构 DrawRadar 对象。
// 名称：~DrawRadar
// 地址：0xf0088
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::~DrawRadar() */

DrawRadar * __thiscall DrawRadar::~DrawRadar(DrawRadar *this)

{
  *(undefined ***)this = &PTR_metaObject_0212a384;
  *(undefined **)(this + 8) = &DAT_0212a3c4;
  QPixmap::~QPixmap((QPixmap *)(this + 0x68));
  QPixmap::~QPixmap((QPixmap *)(this + 0x50));
  QPixmap::~QPixmap((QPixmap *)(this + 0x38));
  QPixmap::~QPixmap((QPixmap *)(this + 0x20));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

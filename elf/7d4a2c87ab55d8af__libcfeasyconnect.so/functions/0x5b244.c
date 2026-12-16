// 功能：析构 DrawSound 对象。
// 名称：~DrawSound
// 地址：0x5b244
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSound::~DrawSound() */

DrawSound * __thiscall DrawSound::~DrawSound(DrawSound *this)

{
  *(undefined ***)this = &PTR_metaObject_000ce7d0;
  *(undefined ***)(this + 8) = &PTR__DrawSound_000ce810;
  QPixmap::~QPixmap((QPixmap *)(this + 0x60));
  QPixmap::~QPixmap((QPixmap *)(this + 0x48));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

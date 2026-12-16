// 功能：析构 DrawSportMode 对象。
// 名称：~DrawSportMode
// 地址：0xbf108
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::~DrawSportMode() */

DrawSportMode * __thiscall DrawSportMode::~DrawSportMode(DrawSportMode *this)

{
  *(undefined ***)this = &PTR_metaObject_02127d2c;
  *(undefined **)(this + 8) = &DAT_02127d6c;
  QString::~QString((QString *)(this + 0x16c));
  QString::~QString((QString *)(this + 0x164));
  QFont::~QFont((QFont *)(this + 0x15c));
  QFont::~QFont((QFont *)(this + 0x154));
  QFont::~QFont((QFont *)(this + 0x14c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x108));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

// 功能：析构 DrawSOCProgressbar 对象。
// 名称：~DrawSOCProgressbar
// 地址：0xeeedc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCProgressbar::~DrawSOCProgressbar() */

DrawSOCProgressbar * __thiscall DrawSOCProgressbar::~DrawSOCProgressbar(DrawSOCProgressbar *this)

{
  *(undefined ***)this = &PTR_metaObject_021270a0;
  *(undefined **)(this + 8) = &DAT_021270e0;
  QVector<QPair<float,QColor>>::~QVector((QVector<QPair<float,QColor>> *)(this + 0x90));
  QPixmap::~QPixmap((QPixmap *)(this + 0x6c));
  QVector<QPointF>::~QVector((QVector<QPointF> *)(this + 0x68));
  QPixmap::~QPixmap((QPixmap *)(this + 0x50));
  QPixmap::~QPixmap((QPixmap *)(this + 0x38));
  QPixmap::~QPixmap((QPixmap *)(this + 0x20));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}

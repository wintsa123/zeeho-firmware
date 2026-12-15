// 功能：析构 PassNumberSeclect 对象。
// 名称：~PassNumberSeclect
// 地址：0x17db80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::~PassNumberSeclect() */

PassNumberSeclect * __thiscall PassNumberSeclect::~PassNumberSeclect(PassNumberSeclect *this)

{
  *(undefined ***)this = &PTR_metaObject_0212983c;
  *(undefined **)(this + 8) = &DAT_0212990c;
  QVector<QPoint>::~QVector((QVector<QPoint> *)(this + 0x20));
  QVector<QPoint>::~QVector((QVector<QPoint> *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

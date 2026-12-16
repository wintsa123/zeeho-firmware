// 功能：析构 MultipleStateButton 对象。
// 名称：~MultipleStateButton
// 地址：0x41fe9d8c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::~MultipleStateButton() */

MultipleStateButton * __thiscall
MultipleStateButton::~MultipleStateButton(MultipleStateButton *this)

{
  *(undefined ***)this = &PTR_metaObject_42004ac4;
  *(undefined ***)(this + 8) = &PTR__MultipleStateButton_42004b94;
  QPixmap::~QPixmap((QPixmap *)(this + 0x20));
  QList<QPixmap>::~QList((QList<QPixmap> *)(this + 0x1c));
  QList<QPixmap>::~QList((QList<QPixmap> *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

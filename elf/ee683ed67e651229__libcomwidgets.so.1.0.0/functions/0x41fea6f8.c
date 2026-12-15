// 功能：析构 SpMultipleButton 对象。
// 名称：~SpMultipleButton
// 地址：0x41fea6f8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::~SpMultipleButton() */

SpMultipleButton * __thiscall SpMultipleButton::~SpMultipleButton(SpMultipleButton *this)

{
  *(undefined ***)this = &PTR_metaObject_42004be0;
  *(undefined ***)(this + 8) = &PTR__SpMultipleButton_42004cb0;
  QPixmap::~QPixmap((QPixmap *)(this + 0x30));
  QList<QPixmap>::~QList((QList<QPixmap> *)(this + 0x2c));
  QList<QPixmap>::~QList((QList<QPixmap> *)(this + 0x28));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

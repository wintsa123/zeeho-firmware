// 功能：析构 SpVerStrButton 对象。
// 名称：~SpVerStrButton
// 地址：0x41fe871c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::~SpVerStrButton() */

SpVerStrButton * __thiscall SpVerStrButton::~SpVerStrButton(SpVerStrButton *this)

{
  *(undefined ***)this = &PTR_metaObject_42004520;
  *(undefined ***)(this + 8) = &PTR__SpVerStrButton_420045f0;
  QString::~QString((QString *)(this + 0x60));
  QPixmap::~QPixmap((QPixmap *)(this + 0x48));
  QPixmap::~QPixmap((QPixmap *)(this + 0x30));
  QPixmap::~QPixmap((QPixmap *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

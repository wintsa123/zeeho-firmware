// 功能：析构 PlayButton 对象。
// 名称：~PlayButton
// 地址：0x41fe9b58
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::~PlayButton() */

PlayButton * __thiscall PlayButton::~PlayButton(PlayButton *this)

{
  *(undefined ***)this = &PTR_metaObject_420049cc;
  *(undefined ***)(this + 8) = &PTR__PlayButton_42004a9c;
  QPixmap::~QPixmap((QPixmap *)(this + 0x30));
  QPixmap::~QPixmap((QPixmap *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

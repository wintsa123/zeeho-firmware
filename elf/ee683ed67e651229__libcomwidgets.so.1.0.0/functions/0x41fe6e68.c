// 功能：析构 SpHomeIcon 对象。
// 名称：~SpHomeIcon
// 地址：0x41fe6e68
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::~SpHomeIcon() */

SpHomeIcon * __thiscall SpHomeIcon::~SpHomeIcon(SpHomeIcon *this)

{
  *(undefined ***)this = &PTR_metaObject_420040b0;
  *(undefined ***)(this + 8) = &PTR__SpHomeIcon_42004180;
  QString::~QString((QString *)(this + 0x5c));
  QString::~QString((QString *)(this + 0x58));
  QPixmap::~QPixmap((QPixmap *)(this + 0x40));
  QPixmap::~QPixmap((QPixmap *)(this + 0x28));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

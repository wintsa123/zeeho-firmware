// 功能：析构 SpRollingText 对象。
// 名称：~SpRollingText
// 地址：0x41fec20c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::~SpRollingText() */

SpRollingText * __thiscall SpRollingText::~SpRollingText(SpRollingText *this)

{
  *(undefined ***)this = &PTR_metaObject_42005050;
  *(undefined ***)(this + 8) = &PTR__SpRollingText_42005120;
  QString::~QString((QString *)(this + 0x28));
  QString::~QString((QString *)(this + 0x24));
  QString::~QString((QString *)(this + 0x20));
  QString::~QString((QString *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

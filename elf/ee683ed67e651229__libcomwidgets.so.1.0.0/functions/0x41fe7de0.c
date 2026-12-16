// 功能：析构 SpDisLabel 对象。
// 名称：~SpDisLabel
// 地址：0x41fe7de0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::~SpDisLabel() */

SpDisLabel * __thiscall SpDisLabel::~SpDisLabel(SpDisLabel *this)

{
  *(undefined ***)this = &PTR_metaObject_420042e8;
  *(undefined ***)(this + 8) = &PTR__SpDisLabel_420043b8;
  QPixmap::~QPixmap((QPixmap *)(this + 0x60));
  QString::~QString((QString *)(this + 0x5c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

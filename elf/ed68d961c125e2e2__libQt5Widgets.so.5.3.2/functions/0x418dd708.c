// 功能：析构 QFrame 对象。
// 名称：~QFrame
// 地址：0x418dd708
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::~QFrame() */

QFrame * __thiscall QFrame::~QFrame(QFrame *this)

{
  *(undefined ***)this = &PTR_metaObject_41a31884;
  *(undefined ***)(this + 8) = &PTR__QFrame_41a31954;
  QWidget::~QWidget((QWidget *)this);
  return this;
}

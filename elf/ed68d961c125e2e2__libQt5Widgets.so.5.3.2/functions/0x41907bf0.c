// 功能：析构 QFocusFrame 对象。
// 名称：~QFocusFrame
// 地址：0x41907bf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::~QFocusFrame() */

QFocusFrame * __thiscall QFocusFrame::~QFocusFrame(QFocusFrame *this)

{
  *(undefined ***)this = &PTR_metaObject_41a32e08;
  *(undefined ***)(this + 8) = &PTR__QFocusFrame_41a32ed8;
  QWidget::~QWidget((QWidget *)this);
  return this;
}

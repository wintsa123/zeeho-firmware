// 功能：析构 QToolButton 对象。
// 名称：~QToolButton
// 地址：0x41903f3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::~QToolButton() */

QToolButton * __thiscall QToolButton::~QToolButton(QToolButton *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2bd00;
  *(undefined ***)(this + 8) = &PTR__QToolButton_41a2bddc;
  QAbstractButton::~QAbstractButton((QAbstractButton *)this);
  return this;
}

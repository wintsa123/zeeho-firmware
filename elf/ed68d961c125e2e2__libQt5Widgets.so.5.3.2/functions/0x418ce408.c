// 功能：析构 QCommandLinkButton 对象。
// 名称：~QCommandLinkButton
// 地址：0x418ce408
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::~QCommandLinkButton() */

QCommandLinkButton * __thiscall QCommandLinkButton::~QCommandLinkButton(QCommandLinkButton *this)

{
  *(undefined ***)this = &PTR_metaObject_41a3143c;
  *(undefined ***)(this + 8) = &PTR__QCommandLinkButton_41a31518;
  QPushButton::~QPushButton((QPushButton *)this);
  return this;
}

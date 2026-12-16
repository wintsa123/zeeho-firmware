// 功能：析构 SetupItemWithIcon 对象。
// 名称：~SetupItemWithIcon
// 地址：0x64eb0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemWithIcon::~SetupItemWithIcon() */

SetupItemWithIcon * __thiscall SetupItemWithIcon::~SetupItemWithIcon(SetupItemWithIcon *this)

{
  *(undefined ***)this = &PTR__SetupItemWithIcon_00186e6c;
  QString::~QString((QString *)(this + 0x14));
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}

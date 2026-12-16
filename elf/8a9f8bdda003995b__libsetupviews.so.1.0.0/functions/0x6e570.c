// 功能：析构 SetupRightDrive 对象。
// 名称：~SetupRightDrive
// 地址：0x6e570
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRightDrive::~SetupRightDrive() */

SetupRightDrive * __thiscall SetupRightDrive::~SetupRightDrive(SetupRightDrive *this)

{
  *(undefined ***)this = &PTR__SetupOnoffItem_00186ea8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}

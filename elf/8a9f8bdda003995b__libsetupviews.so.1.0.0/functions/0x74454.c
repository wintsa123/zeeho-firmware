// 功能：析构 SetupServo 对象。
// 名称：~SetupServo
// 地址：0x74454
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServo::~SetupServo() */

SetupServo * __thiscall SetupServo::~SetupServo(SetupServo *this)

{
  *(undefined ***)this = &PTR__SetupServo_00187d38;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}

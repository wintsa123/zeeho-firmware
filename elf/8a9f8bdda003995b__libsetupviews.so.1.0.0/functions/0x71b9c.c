// 功能：析构 SetupDiscPassword 对象。
// 名称：~SetupDiscPassword
// 地址：0x71b9c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiscPassword::~SetupDiscPassword() */

SetupDiscPassword * __thiscall SetupDiscPassword::~SetupDiscPassword(SetupDiscPassword *this)

{
  ~SetupDiscPassword(this);
  operator_delete(this,0x18);
  return this;
}

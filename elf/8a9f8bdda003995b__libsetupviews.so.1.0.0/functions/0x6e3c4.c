// 功能：析构 SetupGnUserUpdateUSB1 对象。
// 名称：~SetupGnUserUpdateUSB1
// 地址：0x6e3c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateUSB1::~SetupGnUserUpdateUSB1() */

SetupGnUserUpdateUSB1 * __thiscall
SetupGnUserUpdateUSB1::~SetupGnUserUpdateUSB1(SetupGnUserUpdateUSB1 *this)

{
  ~SetupGnUserUpdateUSB1(this);
  operator_delete(this,0x18);
  return this;
}

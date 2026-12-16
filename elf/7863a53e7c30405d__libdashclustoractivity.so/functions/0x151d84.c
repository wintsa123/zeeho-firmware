// 功能：析构 BtPhone 对象。
// 名称：~BtPhone
// 地址：0x151d84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::~BtPhone() */

BtPhone * __thiscall BtPhone::~BtPhone(BtPhone *this)

{
  ~BtPhone(this);
  operator_delete(this,0xec);
  return this;
}

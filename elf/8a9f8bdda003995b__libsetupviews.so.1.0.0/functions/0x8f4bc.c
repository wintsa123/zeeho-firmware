// 功能：析构 SetupSmartPhone 对象。
// 名称：~SetupSmartPhone
// 地址：0x8f4bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSmartPhone::~SetupSmartPhone() */

SetupSmartPhone * __thiscall SetupSmartPhone::~SetupSmartPhone(SetupSmartPhone *this)

{
  ~SetupSmartPhone(this);
  operator_delete(this,0x18);
  return this;
}

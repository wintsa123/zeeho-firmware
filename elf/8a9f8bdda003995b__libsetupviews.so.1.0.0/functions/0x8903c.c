// 功能：析构 SetupSystemVer 对象。
// 名称：~SetupSystemVer
// 地址：0x8903c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemVer::~SetupSystemVer() */

SetupSystemVer * __thiscall SetupSystemVer::~SetupSystemVer(SetupSystemVer *this)

{
  ~SetupSystemVer(this);
  operator_delete(this,0x24);
  return this;
}

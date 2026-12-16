// 功能：析构 SetupSystem 对象。
// 名称：~SetupSystem
// 地址：0x6e948
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystem::~SetupSystem() */

SetupSystem * __thiscall SetupSystem::~SetupSystem(SetupSystem *this)

{
  ~SetupSystem(this);
  operator_delete(this,0x18);
  return this;
}

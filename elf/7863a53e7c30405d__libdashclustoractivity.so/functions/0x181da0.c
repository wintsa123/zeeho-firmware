// 功能：析构 CallInfo 对象。
// 名称：~CallInfo
// 地址：0x181da0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::~CallInfo() */

CallInfo * __thiscall CallInfo::~CallInfo(CallInfo *this)

{
  ~CallInfo(this);
  operator_delete(this,0xd8);
  return this;
}

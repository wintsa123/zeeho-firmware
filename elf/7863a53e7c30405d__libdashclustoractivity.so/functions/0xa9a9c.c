// 功能：通过过程链接表转发对 CallInfo::~CallInfo 的调用。
// 名称：~CallInfo
// 地址：0xa9a9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall CallInfo::~CallInfo(CallInfo *this)

{
  ~CallInfo(this);
  return;
}

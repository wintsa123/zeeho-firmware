// 功能：通过过程链接表转发对 CallInfo::CycleTimerStart 的调用。
// 名称：CycleTimerStart
// 地址：0xa5500
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall CallInfo::CycleTimerStart(CallInfo *this)

{
  CycleTimerStart(this);
  return;
}

// 功能：通过过程链接表转发对 CallInfo::CycleTimerStop 的调用。
// 名称：CycleTimerStop
// 地址：0xa1db4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall CallInfo::CycleTimerStop(CallInfo *this)

{
  CycleTimerStop(this);
  return;
}

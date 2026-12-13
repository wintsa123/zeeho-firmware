// 功能：通过过程链接表转发对 ReportEventQueue::shutdown 的调用。
// 名称：shutdown
// 地址：0x4c7b4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ReportEventQueue::shutdown(ReportEventQueue *this)

{
  shutdown(this);
  return;
}

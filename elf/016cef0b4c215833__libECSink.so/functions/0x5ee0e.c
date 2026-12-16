// 功能：将调用转交给 OALWorkQueue::shutdown。
// 名称：shutdown
// 地址：0x5ee0e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventQueue::shutdown() */

void __thiscall ReportEventQueue::shutdown(ReportEventQueue *this)

{
  OALWorkQueue::shutdown((OALWorkQueue *)this);
  return;
}

// 功能：将调用转交给 OALWorkQueue::shutdown。
// 名称：shutdown
// 地址：0x5e558
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventQueue::shutdown() */

void __thiscall InternalEventQueue::shutdown(InternalEventQueue *this)

{
  OALWorkQueue::shutdown((OALWorkQueue *)this);
  return;
}

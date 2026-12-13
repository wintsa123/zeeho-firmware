// 功能：功能未能确认；可见对 ReportEventQueue::shutdown、InternalEventQueue::shutdown 的调用。
// 名称：shutdown
// 地址：0x5de48
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::shutdown() */

undefined4 __thiscall OALEventCenter::shutdown(OALEventCenter *this)

{
  ReportEventQueue::shutdown((ReportEventQueue *)(this + 4));
  InternalEventQueue::shutdown((InternalEventQueue *)(this + 0x94));
  return 0;
}

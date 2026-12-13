// 功能：功能未能确认；可见对 ReportEventQueue::start、InternalEventQueue::start 的调用。
// 名称：start
// 地址：0x5de22
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::start() */

undefined4 __thiscall OALEventCenter::start(OALEventCenter *this)

{
  ReportEventQueue::start((ReportEventQueue *)(this + 4));
  InternalEventQueue::start((InternalEventQueue *)(this + 0x94));
  return 0;
}

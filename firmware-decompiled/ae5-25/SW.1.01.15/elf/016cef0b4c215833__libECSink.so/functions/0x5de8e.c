// 功能：OALEventCenter：发送 Event。
// 名称：sendEvent
// 地址：0x5de8e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::sendEvent(std::shared_ptr<ECReportEvent>&) */

undefined4 __thiscall OALEventCenter::sendEvent(OALEventCenter *this,shared_ptr *param_1)

{
  ReportEventQueue::sendReportEvent((ReportEventQueue *)(this + 4),param_1);
  return 0;
}

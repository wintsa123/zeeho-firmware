// 功能：OALEventCenter：发送 EventNonBlock。
// 名称：sendEventNonBlock
// 地址：0x5deea
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::sendEventNonBlock(std::shared_ptr<ECReportEvent>&) */

undefined4 __thiscall OALEventCenter::sendEventNonBlock(OALEventCenter *this,shared_ptr *param_1)

{
  ReportEventQueue::sendReportEventNonBlock((ReportEventQueue *)(this + 4),param_1);
  return 0;
}

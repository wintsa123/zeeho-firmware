// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 OALEventCenter::start、ReportEventQueue::start、InternalEventQueue::start，返回处理结果。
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

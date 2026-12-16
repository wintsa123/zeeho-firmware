// 功能：析构 OALEventCenter 对象。
// 名称：~OALEventCenter
// 地址：0x5ddfc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::~OALEventCenter() */

OALEventCenter * __thiscall OALEventCenter::~OALEventCenter(OALEventCenter *this)

{
  InternalEventQueue::~InternalEventQueue((InternalEventQueue *)(this + 0x94));
  ReportEventQueue::~ReportEventQueue((ReportEventQueue *)(this + 4));
  return this;
}

// 功能：功能未能确认；可见对 OALWorkQueue::setInvokerName、OALWorkQueue::start 的调用。
// 名称：start
// 地址：0x545a0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALVideoSink::start() */

undefined4 __thiscall OALVideoSink::start(OALVideoSink *this)

{
  OALWorkQueue::setInvokerName((OALWorkQueue *)(this + 0x1c),(char *)(_FUN_000545cc + 0x545b2));
  OALWorkQueue::start((OALWorkQueue *)(this + 0x1c));
  return 1;
}

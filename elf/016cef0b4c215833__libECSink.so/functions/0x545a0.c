// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 OALVideoSink::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，返回处理结果。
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

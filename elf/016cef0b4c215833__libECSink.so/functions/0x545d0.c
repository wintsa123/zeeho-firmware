// 功能：将调用转交给 OALWorkQueue::shutdown。
// 名称：shutdown
// 地址：0x545d0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALVideoSink::shutdown() */

void __thiscall OALVideoSink::shutdown(OALVideoSink *this)

{
  OALWorkQueue::shutdown((OALWorkQueue *)(this + 0x1c));
  return;
}

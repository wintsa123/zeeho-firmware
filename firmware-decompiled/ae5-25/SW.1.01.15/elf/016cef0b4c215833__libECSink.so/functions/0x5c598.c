// 功能：功能未能确认；可见对 OALWorkQueue::setInvokerName、OALWorkQueue::start 的调用。
// 名称：start
// 地址：0x5c598
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSource::start() */

undefined4 __thiscall OALAudioSource::start(OALAudioSource *this)

{
  OALWorkQueue::setInvokerName((OALWorkQueue *)(this + 0x1c),"EC-AudSr");
  OALWorkQueue::start((OALWorkQueue *)(this + 0x1c));
  return 1;
}

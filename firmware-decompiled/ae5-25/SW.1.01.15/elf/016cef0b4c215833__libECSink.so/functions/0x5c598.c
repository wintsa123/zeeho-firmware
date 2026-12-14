// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 OALAudioSource::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "EC-AudSr"，返回处理结果。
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

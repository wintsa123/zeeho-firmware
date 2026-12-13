// 功能：功能未能确认；可见对 get、RecordWorkItem::stop 的调用。
// 名称：shutdown
// 地址：0x5c5c8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSource::shutdown() */

void __thiscall OALAudioSource::shutdown(OALAudioSource *this)

{
  int iVar1;
  RecordWorkItem *this_00;

  iVar1 = std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)(this + 0xa8));
  if (iVar1 != 0) {
    this_00 = (RecordWorkItem *)
              std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::get
                        ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)(this + 0xa8));
    RecordWorkItem::stop(this_00);
  }
  OALWorkQueue::shutdown((OALWorkQueue *)(this + 0x1c));
  return;
}

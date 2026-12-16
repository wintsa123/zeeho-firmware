// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 OALAudioSource::shutdown、get、RecordWorkItem::stop、OALWorkQueue::shutdown，根据条件分支处理，返回处理结果。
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

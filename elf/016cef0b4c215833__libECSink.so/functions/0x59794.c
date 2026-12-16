// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 OALAudioSink::shutdown、OALWorkQueue::shutdown、Autolock::Autolock、get、shared_ptr，根据条件分支处理，返回处理结果。
// 名称：shutdown
// 地址：0x59794
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSink::shutdown() */

void __thiscall OALAudioSink::shutdown(OALAudioSink *this)

{
  int iVar1;
  int *piVar2;
  Autolock aAStack_1c [4];
  shared_ptr asStack_18 [12];

  OALWorkQueue::shutdown((OALWorkQueue *)(this + 0x30));
  Autolock::Autolock(aAStack_1c,(GalMutex *)(this + 0xa4));
  iVar1 = std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2> *)(this + 0xbc));
  if (iVar1 != 0) {
    piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0xbc));
    (**(code **)(*piVar2 + 0x18))(piVar2);
    piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0xbc));
    (**(code **)(*piVar2 + 0x1c))(piVar2);
    std::shared_ptr<IAudioPlayer>::shared_ptr((_func_decltype_nullptr *)asStack_18);
    std::shared_ptr<IAudioPlayer>::operator=((shared_ptr<IAudioPlayer> *)(this + 0xbc),asStack_18);
    std::shared_ptr<IAudioPlayer>::~shared_ptr((shared_ptr<IAudioPlayer> *)asStack_18);
  }
  Autolock::~Autolock(aAStack_1c);
  return;
}

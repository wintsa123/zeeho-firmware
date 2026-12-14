// 功能：实现 internalEvent：处理相关业务逻辑；调用 OALAudioSink::internalEvent、Autolock::Autolock、get、shared_ptr、fwrite，使用字符串 "audio player is NULL"，根据条件分支处理，返回处理结果。
// 名称：internalEvent
// 地址：0x59846
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSink::internalEvent(std::shared_ptr<InternalEvent>&) */

undefined4 __thiscall OALAudioSink::internalEvent(OALAudioSink *this,shared_ptr *param_1)

{
  int *piVar1;
  int iVar2;
  AudioSessionECReport *this_00;
  Autolock aAStack_28 [4];
  shared_ptr<ECReportEvent> asStack_24 [8];
  shared_ptr asStack_1c [8];
  int local_14;

  piVar1 = (int *)std::__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)param_1);
  local_14 = (**(code **)(*piVar1 + 0xc))(piVar1);
  if (local_14 == 2) {
    Autolock::Autolock(aAStack_28,(GalMutex *)(this + 0xa4));
    iVar2 = std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get
                      ((__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2> *)(this + 0xbc));
    if (iVar2 != 0) {
      piVar1 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0xbc));
      (**(code **)(*piVar1 + 0x18))(piVar1);
      piVar1 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0xbc));
      (**(code **)(*piVar1 + 0x1c))(piVar1);
      std::shared_ptr<IAudioPlayer>::shared_ptr((_func_decltype_nullptr *)asStack_1c);
      std::shared_ptr<IAudioPlayer>::operator=((shared_ptr<IAudioPlayer> *)(this + 0xbc),asStack_1c)
      ;
      std::shared_ptr<IAudioPlayer>::~shared_ptr((shared_ptr<IAudioPlayer> *)asStack_1c);
    }
    else {
      fwrite("audio player is NULL",1,0x14,stderr);
      fputc(10,stderr);
    }
    Autolock::~Autolock(aAStack_28);
    if (iVar2 != 0) {
      this_00 = operator_new(0xc);
      AudioSessionECReport::AudioSessionECReport(this_00,*(uint *)(this + 0x20),2);
      std::shared_ptr<ECReportEvent>::shared_ptr<AudioSessionECReport,void>(asStack_24,this_00);
      OALEventCenter::sendEventNonBlock(*(OALEventCenter **)(this + 0x14),(shared_ptr *)asStack_24);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_24);
    }
  }
  return 0;
}

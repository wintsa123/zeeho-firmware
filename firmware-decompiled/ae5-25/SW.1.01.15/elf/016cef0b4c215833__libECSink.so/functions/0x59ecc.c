// 功能：实现 run：解析输入并执行相应处理流程；调用 AudioSessionStopWorkItem::run、Autolock::Autolock、get、shared_ptr、fwrite，使用字符串 "audio player is NULL"，根据条件分支处理，返回处理结果。
// 名称：run
// 地址：0x59ecc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionStopWorkItem::run() */

void __thiscall AudioSessionStopWorkItem::run(AudioSessionStopWorkItem *this)

{
  int iVar1;
  int *piVar2;
  AudioSessionECReport *this_00;
  int iVar3;
  Autolock aAStack_24 [4];
  shared_ptr<ECReportEvent> asStack_20 [8];
  shared_ptr asStack_18 [12];

  Autolock::Autolock(aAStack_24,(GalMutex *)(*(int *)(this + 4) + 0xa4));
  iVar1 = std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2> *)
                     (*(int *)(this + 4) + 0xbc));
  if (iVar1 != 0) {
    piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(this + 4) + 0xbc));
    (**(code **)(*piVar2 + 0x18))(piVar2);
    piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(this + 4) + 0xbc));
    (**(code **)(*piVar2 + 0x1c))(piVar2);
    iVar3 = *(int *)(this + 4);
    std::shared_ptr<IAudioPlayer>::shared_ptr((_func_decltype_nullptr *)asStack_18);
    std::shared_ptr<IAudioPlayer>::operator=((shared_ptr<IAudioPlayer> *)(iVar3 + 0xbc),asStack_18);
    std::shared_ptr<IAudioPlayer>::~shared_ptr((shared_ptr<IAudioPlayer> *)asStack_18);
  }
  else {
    fwrite("audio player is NULL",1,0x14,stderr);
    fputc(10,stderr);
  }
  Autolock::~Autolock(aAStack_24);
  if (iVar1 != 0) {
    this_00 = operator_new(0xc);
    AudioSessionECReport::AudioSessionECReport(this_00,*(uint *)(*(int *)(this + 4) + 0x20),2);
    std::shared_ptr<ECReportEvent>::shared_ptr<AudioSessionECReport,void>(asStack_20,this_00);
    OALEventCenter::sendEvent
              (*(OALEventCenter **)(*(int *)(this + 4) + 0x14),(shared_ptr *)asStack_20);
    std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_20);
  }
  return;
}

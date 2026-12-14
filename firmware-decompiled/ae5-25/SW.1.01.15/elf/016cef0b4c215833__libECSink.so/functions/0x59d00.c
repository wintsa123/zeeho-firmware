// 功能：实现 run：解析输入并执行相应处理流程；调用 AudioSessionStartWorkItem::run、operator_new、AudioSessionECReport::AudioSessionECReport、std::shared_ptr<ECReportEvent>::shared_ptr<AudioSessionECReport,void>、OALEventCenter::sendEvent，使用字符串 "create audio player fail"，根据条件分支处理，返回处理结果。
// 名称：run
// 地址：0x59d00
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionStartWorkItem::run() */

void __thiscall AudioSessionStartWorkItem::run(AudioSessionStartWorkItem *this)

{
  AudioSessionECReport *pAVar1;
  int *piVar2;
  int iVar3;
  shared_ptr<ECReportEvent> asStack_34 [8];
  Autolock aAStack_2c [4];
  shared_ptr<ECReportEvent> asStack_28 [8];
  shared_ptr asStack_20 [12];

  pAVar1 = operator_new(0xc);
  AudioSessionECReport::AudioSessionECReport(pAVar1,*(uint *)(*(int *)(this + 4) + 0x20),1);
  std::shared_ptr<ECReportEvent>::shared_ptr<AudioSessionECReport,void>(asStack_28,pAVar1);
  OALEventCenter::sendEvent
            (*(OALEventCenter **)(*(int *)(this + 4) + 0x14),(shared_ptr *)asStack_28);
  Autolock::Autolock(aAStack_2c,(GalMutex *)(*(int *)(this + 4) + 0xa4));
  iVar3 = *(int *)(this + 4);
  piVar2 = (int *)std::__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(*(int *)(this + 4) + 0xc));
  (**(code **)(*piVar2 + 0xc))(asStack_20,piVar2,*(undefined4 *)(*(int *)(this + 4) + 0x20));
  std::shared_ptr<IAudioPlayer>::operator=((shared_ptr<IAudioPlayer> *)(iVar3 + 0xbc),asStack_20);
  std::shared_ptr<IAudioPlayer>::~shared_ptr((shared_ptr<IAudioPlayer> *)asStack_20);
  iVar3 = std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2> *)
                     (*(int *)(this + 4) + 0xbc));
  if (iVar3 == 0) {
    fwrite("create audio player fail",1,0x18,stderr);
    fputc(10,stderr);
  }
  else {
    piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(this + 4) + 0xbc));
    iVar3 = (**(code **)(*piVar2 + 8))
                      (piVar2,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x10),
                       *(undefined4 *)(this + 0xc),*(undefined4 *)(*(int *)(this + 4) + 0x1c));
    if (iVar3 == 0) {
      piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(*(int *)(this + 4) + 0xbc));
      (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    else {
      pAVar1 = operator_new(0xc);
      AudioSessionECReport::AudioSessionECReport(pAVar1,*(uint *)(*(int *)(this + 4) + 0x20),3);
      std::shared_ptr<ECReportEvent>::shared_ptr<AudioSessionECReport,void>(asStack_34,pAVar1);
      OALEventCenter::sendEventNonBlock
                (*(OALEventCenter **)(*(int *)(this + 4) + 0x14),(shared_ptr *)asStack_34);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_34);
    }
  }
  Autolock::~Autolock(aAStack_2c);
  std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_28);
  return;
}

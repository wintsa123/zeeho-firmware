// 功能：ReportEventQueue：发送 ReportEvent。
// 名称：sendReportEvent
// 地址：0x5ed54
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventQueue::sendReportEvent(std::shared_ptr<ECReportEvent>&) */

void __thiscall ReportEventQueue::sendReportEvent(ReportEventQueue *this,shared_ptr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  Autolock aAStack_14 [4];

  Autolock::Autolock(aAStack_14,(GalMutex *)(this + 0x78));
  piVar1 = (int *)std::__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x70));
  pcVar3 = *(code **)(*piVar1 + 8);
  uVar2 = std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *)param_1);
  (*pcVar3)(piVar1,uVar2);
  Autolock::~Autolock(aAStack_14);
  return;
}

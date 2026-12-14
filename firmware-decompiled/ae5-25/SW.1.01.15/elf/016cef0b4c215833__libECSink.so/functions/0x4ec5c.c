// 功能：实现 internalEventProcess：解析输入并执行相应处理流程；调用 ECIntegration::internalEventProcess、get、InternalCommonEvent::getError、operator_new、ExitECReport::ExitECReport，根据条件分支处理，返回处理结果。
// 名称：internalEventProcess
// 地址：0x4ec5c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::internalEventProcess(std::shared_ptr<InternalEvent>&) */

undefined4 __thiscall ECIntegration::internalEventProcess(ECIntegration *this,shared_ptr *param_1)

{
  int *piVar1;
  int iVar2;
  ExitECReport *pEVar3;
  RunningStatusChangeECReport *pRVar4;
  shared_ptr<ECReportEvent> asStack_4c [8];
  shared_ptr<ECReportEvent> asStack_44 [8];
  shared_ptr<ECReportEvent> asStack_3c [8];
  shared_ptr<ECReportEvent> asStack_34 [8];
  shared_ptr<ECReportEvent> asStack_2c [8];
  shared_ptr<ECReportEvent> asStack_24 [8];
  int local_1c;
  int local_18;
  InternalCommonEvent *local_14;

  piVar1 = (int *)std::__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  if (iVar2 == 1) {
    local_14 = (InternalCommonEvent *)
               std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::get
                         ((__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2> *)param_1);
    local_18 = InternalCommonEvent::getError(local_14);
    if (local_18 == 1) {
      pEVar3 = operator_new(8);
      ExitECReport::ExitECReport(pEVar3,2);
      std::shared_ptr<ECReportEvent>::shared_ptr<ExitECReport,void>(asStack_24,pEVar3);
      OALEventCenter::sendEventNonBlock((OALEventCenter *)(this + 0x10),(shared_ptr *)asStack_24);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_24);
    }
    else if (local_18 == 2) {
      (**(code **)(**(int **)(this + 0x1f0) + 0x48))(*(undefined4 *)(this + 0x1f0));
      (**(code **)(**(int **)(this + 0x1f0) + 0x54))(*(undefined4 *)(this + 0x1f0));
      (**(code **)(**(int **)(this + 0x1f0) + 0x34))(*(undefined4 *)(this + 0x1f0));
      pEVar3 = operator_new(8);
      ExitECReport::ExitECReport(pEVar3,1);
      std::shared_ptr<ECReportEvent>::shared_ptr<ExitECReport,void>(asStack_2c,pEVar3);
      OALEventCenter::sendEventNonBlock((OALEventCenter *)(this + 0x10),(shared_ptr *)asStack_2c);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_2c);
    }
    else if (local_18 == 3) {
      ECStateMachine::switchTo((ECStateMachine *)(this + 0x134),2);
      pRVar4 = operator_new(8);
      RunningStatusChangeECReport::RunningStatusChangeECReport(pRVar4,0);
      std::shared_ptr<ECReportEvent>::shared_ptr<RunningStatusChangeECReport,void>
                (asStack_34,pRVar4);
      OALEventCenter::sendEventNonBlock((OALEventCenter *)(this + 0x10),(shared_ptr *)asStack_34);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_34);
    }
    else if (local_18 == 4) {
      (**(code **)(**(int **)(this + 0x1f0) + 0xc0))(*(undefined4 *)(this + 0x1f0),1,1,1,1,0);
      pRVar4 = operator_new(8);
      RunningStatusChangeECReport::RunningStatusChangeECReport(pRVar4,1);
      std::shared_ptr<ECReportEvent>::shared_ptr<RunningStatusChangeECReport,void>
                (asStack_3c,pRVar4);
      OALEventCenter::sendEventNonBlock((OALEventCenter *)(this + 0x10),(shared_ptr *)asStack_3c);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_3c);
    }
    else if (local_18 == 5) {
      pRVar4 = operator_new(8);
      RunningStatusChangeECReport::RunningStatusChangeECReport(pRVar4,2);
      std::shared_ptr<ECReportEvent>::shared_ptr<RunningStatusChangeECReport,void>
                (asStack_44,pRVar4);
      OALEventCenter::sendEventNonBlock((OALEventCenter *)(this + 0x10),(shared_ptr *)asStack_44);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_44);
    }
    else if (local_18 == 6) {
      (**(code **)(**(int **)(this + 0x1f0) + 0x48))(*(undefined4 *)(this + 0x1f0));
      (**(code **)(**(int **)(this + 0x1f0) + 0x54))(*(undefined4 *)(this + 0x1f0));
      (**(code **)(**(int **)(this + 0x1f0) + 0x34))(*(undefined4 *)(this + 0x1f0));
      local_1c = 4;
      pEVar3 = operator_new(8);
      ExitECReport::ExitECReport(pEVar3,local_1c);
      std::shared_ptr<ECReportEvent>::shared_ptr<ExitECReport,void>(asStack_4c,pEVar3);
      OALEventCenter::sendEventNonBlock((OALEventCenter *)(this + 0x10),(shared_ptr *)asStack_4c);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_4c);
    }
  }
  return 0;
}

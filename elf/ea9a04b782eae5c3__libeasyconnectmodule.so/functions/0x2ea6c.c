// 功能：启用时创建 ECCallBack（虚表地址点 0x48cb4），把模块指针保存在回调对象 +4，交给 ECIntegration。关闭时停止镜像、切换活动并调用 realse。
// 名称：Activate_EasyConnctctrl
// 地址：0x2ea6c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002eb00) */
/* EasyConnectModuleImpl::Activate_EasyConnctctrl(bool) */

void EasyConnectModuleImpl::Activate_EasyConnctctrl(bool param_1)

{
  bool bVar1;
  EasyConnectModuleImpl *pEVar2;
  undefined4 *puVar3;
  ECIntegration *pEVar4;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int *piVar5;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  pEVar2 = (EasyConnectModuleImpl *)(uint)param_1;
  if (in_r1 == 0) {
    easyconnect_service::ECIntegration::stopMirror(*(ECIntegration **)(pEVar2 + 0xb0));
    ruleTriggerActivity(pEVar2,1,2);
    setECActivieState(pEVar2,0xfffffffd);
    easyconnect_service::ECIntegration::realse(*(ECIntegration **)(pEVar2 + 0xb0));
  }
  else {
    setECActivieState(pEVar2,0xfffffffe,in_r2,in_r3,pEVar2);
    puVar3 = operator_new(0x14);
    puVar3[1] = 1;
    puVar3[2] = 1;
    *puVar3 = &PTR___Sp_counted_ptr_inplace_00048c8c;
    uStack_1c = 0;
    puVar3[3] = &PTR__ECCallBack_00048cb4;
    puVar3[4] = pEVar2;
    local_18 = *(undefined4 *)(pEVar2 + 0x8c);
    *(undefined4 **)(pEVar2 + 0x8c) = puVar3 + 3;
    local_14 = *(int *)(pEVar2 + 0x90);
    *(undefined4 **)(pEVar2 + 0x90) = puVar3;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_14);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_1c);
    local_18 = *(undefined4 *)(pEVar2 + 0x8c);
    local_14 = *(int *)(pEVar2 + 0x90);
    if (local_14 != 0) {
      piVar5 = (int *)(local_14 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0x1b);
    }
    pEVar4 = operator_new(0x68);
    easyconnect_service::ECIntegration::ECIntegration(pEVar4,&local_18);
    *(ECIntegration **)(pEVar2 + 0xb0) = pEVar4;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_14);
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fc90、__dynamic_cast、putRef、FUN_0001f422、std::__cxx11::string::_M_assign，使用字符串 "WifiStateMachine"，并访问全局量 PTR_vtable_8__0003e190，根据条件分支处理。
// 名称：FUN_0001fd7c
// 地址：0x1fd7c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fd7c(int param_1,int param_2)

{
  undefined4 uVar1;
  WifiApEventDetail *pWVar2;
  int *piVar3;
  int iVar4;
  string asStack_4c [4];
  int local_48;
  string asStack_34 [24];
  undefined4 local_1c;

  iVar4 = *(int *)(param_2 + 0x20);
  if (iVar4 == 0x20) {
    FUN_0001fc90(asStack_4c,param_2 + 0x34);
    iVar4 = 0;
    if (local_48 != 0) {
      iVar4 = __dynamic_cast(local_48,&HierarchicalStateMachine::base::typeinfo,
                             &PTR_vtable_8__0003e190,0);
    }
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef();
    if (iVar4 != 0) {
      FUN_0001f422(asStack_4c);
      std::__cxx11::string::_M_assign(asStack_4c);
      local_1c = 1;
      std::__cxx11::string::_M_assign(asStack_34);
      pWVar2 = (WifiApEventDetail *)network_pps::NetEventPublisher::self();
      network_pps::NetEventPublisher::publishWifiApEvent(pWVar2);
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x80);
      iVar4 = (**(code **)(*piVar3 + 8))(piVar3,asStack_4c);
      if (iVar4 != 0) {
        __android_log_print(6,"WifiStateMachine","Feedback AP Msg fail--AP connected station");
      }
LAB_0001fe5a:
      FUN_0001f7fc(asStack_4c);
    }
LAB_0001fdec:
    uVar1 = 1;
  }
  else {
    if (iVar4 < 0x21) {
      if ((iVar4 == 2) || (iVar4 == 0x10)) {
        HierarchicalStateMachine::StateMachine::transitionTo(*(shared_ptr **)(param_1 + 4));
        goto LAB_0001fdec;
      }
    }
    else if (iVar4 == 0x21) {
      FUN_0001fc90(asStack_4c,param_2 + 0x34);
      iVar4 = 0;
      if (local_48 != 0) {
        iVar4 = __dynamic_cast(local_48,&HierarchicalStateMachine::base::typeinfo,
                               &PTR_vtable_8__0003e190,0);
      }
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef();
      if (iVar4 != 0) {
        FUN_0001f422(asStack_4c);
        std::__cxx11::string::_M_assign(asStack_4c);
        local_1c = 2;
        std::__cxx11::string::_M_assign(asStack_34);
        pWVar2 = (WifiApEventDetail *)network_pps::NetEventPublisher::self();
        network_pps::NetEventPublisher::publishWifiApEvent(pWVar2);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x80);
        iVar4 = (**(code **)(*piVar3 + 8))(piVar3,asStack_4c);
        if (iVar4 != 0) {
          __android_log_print(6,"WifiStateMachine","Feedback AP Msg fail--AP disconnected station");
        }
        goto LAB_0001fe5a;
      }
      goto LAB_0001fdec;
    }
    uVar1 = 0;
  }
  return uVar1;
}

// 功能：OALController：处理 PhoneConnected 事件。
// 名称：onPhoneConnected
// 地址：0x56b6a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onPhoneConnected(CarbitECSDK::ECTransportType) */

void __thiscall OALController::onPhoneConnected(OALController *this,undefined4 param_2)

{
  InternalCommonEvent *pIVar1;
  int *piVar2;
  undefined4 uVar3;
  int param1;
  shared_ptr<InternalEvent> asStack_18 [12];

  puts("\n[js] onPhoneConnected\n");
  if (*(int *)(this + 0x38) == 0) {
    pIVar1 = operator_new(0x10);
    InternalCommonEvent::InternalCommonEvent(pIVar1,1,3);
    std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>(asStack_18,pIVar1);
    OALEventCenter::sendEvent(*(OALEventCenter **)(this + 0x28),(shared_ptr *)asStack_18);
    piVar2 = (int *)std::
                    __shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 4));
    uVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_2);
    *(undefined4 *)(this + 0x38) = uVar3;
    std::shared_ptr<InternalEvent>::~shared_ptr(asStack_18);
  }
  else {
    printf("[ESC]-----cur have ECTransportType:%d is active\n",param1);
  }
  return;
}

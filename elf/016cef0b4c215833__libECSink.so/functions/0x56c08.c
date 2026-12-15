// 功能：OALController：处理 PhoneDisconnected 事件。
// 名称：onPhoneDisconnected
// 地址：0x56c08
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onPhoneDisconnected(int) */

void __thiscall OALController::onPhoneDisconnected(OALController *this,int param_1)

{
  InternalCommonEvent *pIVar1;
  int *piVar2;
  shared_ptr<InternalEvent> asStack_18 [12];

  puts("\n[js] onPhoneDisconnected\n");
  pIVar1 = operator_new(0x10);
  InternalCommonEvent::InternalCommonEvent(pIVar1,1,2,pIVar1,param_1);
  std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>(asStack_18,pIVar1);
  OALEventCenter::sendEventNonBlock(*(OALEventCenter **)(this + 0x28),(shared_ptr *)asStack_18);
  piVar2 = (int *)std::
                  __shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 4));
  (**(code **)(*piVar2 + 0xc))(piVar2);
  *(undefined4 *)(this + 0x38) = 0;
  std::shared_ptr<InternalEvent>::~shared_ptr(asStack_18);
  return;
}

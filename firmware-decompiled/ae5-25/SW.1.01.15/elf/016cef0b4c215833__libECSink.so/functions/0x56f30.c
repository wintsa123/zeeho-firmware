// 功能：OALController：处理 StartCarMicRecord 事件。
// 名称：onStartCarMicRecord
// 地址：0x56f30
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onStartCarMicRecord(CarbitECSDK::ECAudioInfo const&) */

undefined4 __thiscall OALController::onStartCarMicRecord(OALController *this,ECAudioInfo *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)std::
                  __shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0x1c));
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  return uVar2;
}

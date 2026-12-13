// 功能：OALController：处理 StopCarMicRecord 事件。
// 名称：onStopCarMicRecord
// 地址：0x56f5c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onStopCarMicRecord() */

void __thiscall OALController::onStopCarMicRecord(OALController *this)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0x1c));
  (**(code **)(*piVar1 + 0x10))(piVar1);
  return;
}

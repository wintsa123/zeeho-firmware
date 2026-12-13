// 功能：OALController：处理 PhoneAudioStop 事件。
// 名称：onPhoneAudioStop
// 地址：0x56eb2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onPhoneAudioStop(CarbitECSDK::ECAudioType) */

void __thiscall OALController::onPhoneAudioStop(OALController *this,int param_2)

{
  int *piVar1;

  if (param_2 == 4) {
    piVar1 = (int *)std::
                    __shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0xc));
    (**(code **)(*piVar1 + 0x10))(piVar1,4);
  }
  else {
    piVar1 = (int *)std::
                    __shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x14));
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
    if (param_2 == 2) {
      piVar1 = (int *)std::
                      __shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0x1c));
      (**(code **)(*piVar1 + 8))(piVar1,2);
    }
  }
  return;
}

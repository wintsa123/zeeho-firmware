// 功能：OALController：处理 PhoneAudioSetVolume 事件。
// 名称：onPhoneAudioSetVolume
// 地址：0x56e62
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onPhoneAudioSetVolume(CarbitECSDK::ECAudioType, unsigned int) */

void __thiscall
OALController::onPhoneAudioSetVolume(OALController *this,int param_2,undefined4 param_3)

{
  int *piVar1;

  if (param_2 == 4) {
    piVar1 = (int *)std::
                    __shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0xc));
    (**(code **)(*piVar1 + 0x14))(piVar1,4,param_3);
  }
  else {
    piVar1 = (int *)std::
                    __shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x14));
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3);
  }
  return;
}

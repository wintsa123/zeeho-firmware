// 功能：MediaAudioSinkCallbacks：处理 PhoneAudioData 事件。
// 名称：onPhoneAudioData
// 地址：0x59a94
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* MediaAudioSinkCallbacks::onPhoneAudioData(CarbitECSDK::ECAudioType, void const*, unsigned int) */

void __thiscall
MediaAudioSinkCallbacks::onPhoneAudioData
          (MediaAudioSinkCallbacks *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  Autolock aAStack_14 [8];

  Autolock::Autolock(aAStack_14,(GalMutex *)(*(int *)(this + 4) + 0xa4));
  iVar1 = std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2> *)
                     (*(int *)(this + 4) + 0xbc));
  if (iVar1 == 0) {
    fwrite("audio player is NULL",1,0x14,stderr);
    fputc(10,stderr);
  }
  else {
    piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(this + 4) + 0xbc));
    (**(code **)(*piVar2 + 0x10))(piVar2,param_3,param_4);
  }
  Autolock::~Autolock(aAStack_14);
  return;
}

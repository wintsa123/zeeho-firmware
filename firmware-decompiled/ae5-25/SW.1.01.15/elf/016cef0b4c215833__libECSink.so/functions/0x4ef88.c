// 功能：ECIntegration：注册 MediaAudioSinkCallbacks。
// 名称：registerMediaAudioSinkCallbacks
// 地址：0x4ef88
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::registerMediaAudioSinkCallbacks(std::shared_ptr<IMediaAudioSinkCallbacks> const&)
    */

void __thiscall
ECIntegration::registerMediaAudioSinkCallbacks(ECIntegration *this,shared_ptr *param_1)

{
  int iVar1;
  OALController *this_00;

  iVar1 = std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2> *)
                     (this + 0x1e0));
  if (iVar1 == 0) {
    this_00 = (OALController *)0x0;
  }
  else {
    this_00 = (OALController *)
              __dynamic_cast(iVar1,&CarbitECSDK::IECCallback::typeinfo,&OALController::typeinfo,0);
  }
  if (this_00 != (OALController *)0x0) {
    OALController::registerMediaAudioSinkCallbacks(this_00,param_1);
  }
  return;
}

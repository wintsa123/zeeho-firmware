// 功能：ECIntegration：注册 VideoSinkCallbacks。
// 名称：registerVideoSinkCallbacks
// 地址：0x4ef30
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::registerVideoSinkCallbacks(std::shared_ptr<IVideoSinkCallbacks> const&) */

void __thiscall ECIntegration::registerVideoSinkCallbacks(ECIntegration *this,shared_ptr *param_1)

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
    OALController::registerVideoSinkCallbacks(this_00,param_1);
  }
  return;
}

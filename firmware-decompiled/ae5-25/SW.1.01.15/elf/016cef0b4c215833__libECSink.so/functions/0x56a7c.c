// 功能：构造 OALController 对象。
// 名称：OALController
// 地址：0x56a7c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::OALController(ECIntegration*) */

OALController * __thiscall OALController::OALController(OALController *this,ECIntegration *param_1)

{
  undefined4 uVar1;

  CarbitECSDK::IECCallback::IECCallback((IECCallback *)this);
  *(undefined ***)this = &PTR__OALController_0007486c;
  std::shared_ptr<IVideoSinkCallbacks>::shared_ptr((shared_ptr<IVideoSinkCallbacks> *)(this + 4));
  std::shared_ptr<IMediaAudioSinkCallbacks>::shared_ptr
            ((shared_ptr<IMediaAudioSinkCallbacks> *)(this + 0xc));
  std::shared_ptr<INavAudioSinkCallbacks>::shared_ptr
            ((shared_ptr<INavAudioSinkCallbacks> *)(this + 0x14));
  std::shared_ptr<IAudioRecordCallbacks>::shared_ptr
            ((shared_ptr<IAudioRecordCallbacks> *)(this + 0x1c));
  *(ECIntegration **)(this + 0x24) = param_1;
  uVar1 = ECIntegration::eventCenter(param_1);
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x38) = 0;
  return this;
}

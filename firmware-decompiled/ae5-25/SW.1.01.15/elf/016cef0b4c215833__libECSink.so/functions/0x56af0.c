// 功能：析构 OALController 对象。
// 名称：~OALController
// 地址：0x56af0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::~OALController() */

OALController * __thiscall OALController::~OALController(OALController *this)

{
  *(undefined ***)this = &PTR__OALController_0007486c;
  std::shared_ptr<IAudioRecordCallbacks>::~shared_ptr
            ((shared_ptr<IAudioRecordCallbacks> *)(this + 0x1c));
  std::shared_ptr<INavAudioSinkCallbacks>::~shared_ptr
            ((shared_ptr<INavAudioSinkCallbacks> *)(this + 0x14));
  std::shared_ptr<IMediaAudioSinkCallbacks>::~shared_ptr
            ((shared_ptr<IMediaAudioSinkCallbacks> *)(this + 0xc));
  std::shared_ptr<IVideoSinkCallbacks>::~shared_ptr((shared_ptr<IVideoSinkCallbacks> *)(this + 4));
  CarbitECSDK::IECCallback::~IECCallback((IECCallback *)this);
  return this;
}

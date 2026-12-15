// 功能：构造 OALVideoSink 对象。
// 名称：OALVideoSink
// 地址：0x543f0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALVideoSink::OALVideoSink(ECIntegration*, VideoConfig*, std::shared_ptr<IPlatform>&) */

OALVideoSink * __thiscall
OALVideoSink::OALVideoSink
          (OALVideoSink *this,ECIntegration *param_1,VideoConfig *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  shared_ptr asStack_1c [8];
  OALVideoSink *local_14;

  OALServiceBase::OALServiceBase((OALServiceBase *)this);
  *(undefined ***)this = &PTR__OALVideoSink_00074698;
  *(ECIntegration **)(this + 4) = param_1;
  *(VideoConfig **)(this + 8) = param_2;
  std::shared_ptr<IPlatform>::shared_ptr((shared_ptr<IPlatform> *)(this + 0xc),param_3);
  uVar1 = ECIntegration::eventCenter(param_1);
  *(undefined4 *)(this + 0x14) = uVar1;
  OALWorkQueue::OALWorkQueue((OALWorkQueue *)(this + 0x1c),1,0x3e);
  GalMutex::GalMutex((GalMutex *)(this + 0x90));
  std::shared_ptr<IVideoSinkCallbacks>::shared_ptr((shared_ptr<IVideoSinkCallbacks> *)(this + 0xa8))
  ;
  std::shared_ptr<IVideoPlayer>::shared_ptr((shared_ptr<IVideoPlayer> *)(this + 0xb0));
  uVar1 = CarbitECSDK::ECSDK::getInstance();
  *(undefined4 *)(this + 0x18) = uVar1;
  local_14 = this;
  std::make_shared<VideoSinkCallbacks,OALVideoSink*>((OALVideoSink **)asStack_1c);
  std::shared_ptr<IVideoSinkCallbacks>::operator=
            ((shared_ptr<IVideoSinkCallbacks> *)(this + 0xa8),asStack_1c);
  std::shared_ptr<VideoSinkCallbacks>::~shared_ptr((shared_ptr<VideoSinkCallbacks> *)asStack_1c);
  ECIntegration::registerVideoSinkCallbacks
            (*(ECIntegration **)(this + 4),(shared_ptr *)(this + 0xa8));
  return this;
}

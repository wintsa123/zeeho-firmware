// 功能：构造 OALAudioSink 对象。
// 名称：OALAudioSink
// 地址：0x59518
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSink::OALAudioSink(ECIntegration*, AudioConfig*, std::shared_ptr<IPlatform>&,
   ServiceType, int, int, int, int, int) */

OALAudioSink * __thiscall
OALAudioSink::OALAudioSink
          (OALAudioSink *this,ECIntegration *param_1,undefined4 param_2,shared_ptr *param_3,
          int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10)

{
  undefined4 uVar1;
  shared_ptr asStack_28 [8];
  OALAudioSink *local_20;
  shared_ptr asStack_1c [8];
  OALAudioSink *local_14;

  OALServiceBase::OALServiceBase((OALServiceBase *)this);
  *(undefined ***)this = &PTR__OALAudioSink_00074a84;
  *(ECIntegration **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = param_2;
  std::shared_ptr<IPlatform>::shared_ptr((shared_ptr<IPlatform> *)(this + 0xc),param_3);
  uVar1 = ECIntegration::eventCenter(param_1);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(int *)(this + 0x18) = param_5;
  *(undefined4 *)(this + 0x1c) = param_6;
  *(undefined4 *)(this + 0x20) = param_7;
  *(undefined4 *)(this + 0x24) = param_8;
  *(undefined4 *)(this + 0x28) = param_9;
  *(undefined4 *)(this + 0x2c) = param_10;
  OALWorkQueue::OALWorkQueue((OALWorkQueue *)(this + 0x30),1,0x41);
  GalMutex::GalMutex((GalMutex *)(this + 0xa4));
  std::shared_ptr<IAudioPlayer>::shared_ptr((shared_ptr<IAudioPlayer> *)(this + 0xbc));
  std::shared_ptr<IMediaAudioSinkCallbacks>::shared_ptr
            ((shared_ptr<IMediaAudioSinkCallbacks> *)(this + 0xc4));
  std::shared_ptr<INavAudioSinkCallbacks>::shared_ptr
            ((shared_ptr<INavAudioSinkCallbacks> *)(this + 0xcc));
  if (param_5 == 5) {
    local_20 = this;
    std::make_shared<MediaAudioSinkCallbacks,OALAudioSink*>((OALAudioSink **)asStack_28);
    std::shared_ptr<IMediaAudioSinkCallbacks>::operator=
              ((shared_ptr<IMediaAudioSinkCallbacks> *)(this + 0xc4),asStack_28);
    std::shared_ptr<MediaAudioSinkCallbacks>::~shared_ptr
              ((shared_ptr<MediaAudioSinkCallbacks> *)asStack_28);
    ECIntegration::registerMediaAudioSinkCallbacks(param_1,(shared_ptr *)(this + 0xc4));
  }
  else {
    local_14 = this;
    std::make_shared<NavAudioSinkCallbacks,OALAudioSink*>((OALAudioSink **)asStack_1c);
    std::shared_ptr<INavAudioSinkCallbacks>::operator=
              ((shared_ptr<INavAudioSinkCallbacks> *)(this + 0xcc),asStack_1c);
    std::shared_ptr<NavAudioSinkCallbacks>::~shared_ptr
              ((shared_ptr<NavAudioSinkCallbacks> *)asStack_1c);
    ECIntegration::registerNavAudioSinkCallbacks(param_1,(shared_ptr *)(this + 0xcc));
  }
  return this;
}

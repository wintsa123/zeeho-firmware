// 功能：MediaAudioSinkCallbacks：处理 PhoneAudioStop 事件。
// 名称：onPhoneAudioStop
// 地址：0x59a36
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* MediaAudioSinkCallbacks::onPhoneAudioStop(CarbitECSDK::ECAudioType) */

void MediaAudioSinkCallbacks::onPhoneAudioStop(int param_1)

{
  AudioSessionStopWorkItem *this;
  shared_ptr<OALWorkItem> asStack_18 [12];

  this = operator_new(8);
  AudioSessionStopWorkItem::AudioSessionStopWorkItem(this,*(OALAudioSink **)(param_1 + 4));
  std::shared_ptr<OALWorkItem>::shared_ptr<AudioSessionStopWorkItem,void>(asStack_18,this);
  OALWorkQueue::queueWork((OALWorkQueue *)(*(int *)(param_1 + 4) + 0x30),(shared_ptr *)asStack_18);
  std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_18);
  return;
}

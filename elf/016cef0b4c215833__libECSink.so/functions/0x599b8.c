// 功能：MediaAudioSinkCallbacks：处理 PhoneAudioStart 事件。
// 名称：onPhoneAudioStart
// 地址：0x599b8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* MediaAudioSinkCallbacks::onPhoneAudioStart(CarbitECSDK::ECAudioType, CarbitECSDK::ECAudioInfo
   const&) */

void __thiscall
MediaAudioSinkCallbacks::onPhoneAudioStart(MediaAudioSinkCallbacks *this,int param_2,int *param_3)

{
  AudioSessionStartWorkItem *this_00;
  shared_ptr<OALWorkItem> asStack_24 [8];
  int local_1c;
  int local_18;
  int local_14;

  local_14 = *param_3;
  local_18 = param_3[1];
  local_1c = 0x10;
  if (param_2 == 4) {
    this_00 = operator_new(0x14);
    AudioSessionStartWorkItem::AudioSessionStartWorkItem
              (this_00,*(OALAudioSink **)(this + 4),local_14,local_18,local_1c);
    std::shared_ptr<OALWorkItem>::shared_ptr<AudioSessionStartWorkItem,void>(asStack_24,this_00);
    OALWorkQueue::queueWork((OALWorkQueue *)(*(int *)(this + 4) + 0x30),(shared_ptr *)asStack_24);
    std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_24);
  }
  return;
}

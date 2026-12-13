// 功能：构造 OALAudioSource 对象。
// 名称：OALAudioSource
// 地址：0x5c3a4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSource::OALAudioSource(ECIntegration*, AudioSourceConfig*, std::shared_ptr<IPlatform>&)
    */

OALAudioSource * __thiscall
OALAudioSource::OALAudioSource
          (OALAudioSource *this,ECIntegration *param_1,AudioSourceConfig *param_2,
          shared_ptr *param_3)

{
  undefined4 uVar1;
  IoBuffer *this_00;
  shared_ptr asStack_1c [8];
  OALAudioSource *local_14;

  OALServiceBase::OALServiceBase((OALServiceBase *)this);
  *(undefined ***)this = &PTR__OALAudioSource_00074ce0;
  *(ECIntegration **)(this + 4) = param_1;
  *(AudioSourceConfig **)(this + 8) = param_2;
  std::shared_ptr<IPlatform>::shared_ptr((shared_ptr<IPlatform> *)(this + 0xc),param_3);
  uVar1 = ECIntegration::eventCenter(param_1);
  *(undefined4 *)(this + 0x14) = uVar1;
  OALWorkQueue::OALWorkQueue((OALWorkQueue *)(this + 0x1c),1,99999);
  *(undefined4 *)(this + 0x8c) = 16000;
  *(undefined4 *)(this + 0x90) = 0x10;
  *(undefined4 *)(this + 0x94) = 1;
  this_00 = operator_new(0x10);
  IoBuffer::IoBuffer(this_00,0x100);
  std::shared_ptr<IoBuffer>::shared_ptr<IoBuffer,void>
            ((shared_ptr<IoBuffer> *)(this + 0x98),this_00);
  std::shared_ptr<IAudioRecordCallbacks>::shared_ptr
            ((shared_ptr<IAudioRecordCallbacks> *)(this + 0xa0));
  std::shared_ptr<OALWorkItem>::shared_ptr((shared_ptr<OALWorkItem> *)(this + 0xa8));
  uVar1 = CarbitECSDK::ECSDK::getInstance();
  *(undefined4 *)(this + 0x18) = uVar1;
  local_14 = this;
  std::make_shared<AudioRecordCallbacks,OALAudioSource*>((OALAudioSource **)asStack_1c);
  std::shared_ptr<IAudioRecordCallbacks>::operator=
            ((shared_ptr<IAudioRecordCallbacks> *)(this + 0xa0),asStack_1c);
  std::shared_ptr<AudioRecordCallbacks>::~shared_ptr((shared_ptr<AudioRecordCallbacks> *)asStack_1c)
  ;
  ECIntegration::registerAudioRecordCallbacks
            (*(ECIntegration **)(this + 4),(shared_ptr *)(this + 0xa0));
  return this;
}

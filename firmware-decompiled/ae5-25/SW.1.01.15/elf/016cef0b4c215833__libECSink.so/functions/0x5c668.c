// 功能：AudioRecordCallbacks：处理 StartCarMicRecord 事件。
// 名称：onStartCarMicRecord
// 地址：0x5c668
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioRecordCallbacks::onStartCarMicRecord(CarbitECSDK::ECAudioInfo const&) */

undefined4 __thiscall
AudioRecordCallbacks::onStartCarMicRecord(AudioRecordCallbacks *this,ECAudioInfo *param_1)

{
  RecordWorkItem *this_00;
  int iVar1;
  shared_ptr<OALWorkItem> asStack_18 [8];

  *(undefined4 *)(*(int *)(this + 4) + 0x8c) = *(undefined4 *)param_1;
  *(undefined4 *)(*(int *)(this + 4) + 0x94) = *(undefined4 *)(param_1 + 4);
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 8) == 1)) {
    *(undefined4 *)(*(int *)(this + 4) + 0x90) = 8;
  }
  else {
    *(undefined4 *)(*(int *)(this + 4) + 0x90) = 0x10;
  }
  iVar1 = *(int *)(this + 4);
  this_00 = operator_new(0x24);
  RecordWorkItem::RecordWorkItem(this_00,*(OALAudioSource **)(this + 4));
  std::shared_ptr<OALWorkItem>::shared_ptr<RecordWorkItem,void>(asStack_18,this_00);
  std::shared_ptr<OALWorkItem>::operator=
            ((shared_ptr<OALWorkItem> *)(iVar1 + 0xa8),(shared_ptr *)asStack_18);
  std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_18);
  OALWorkQueue::queueWork
            ((OALWorkQueue *)(*(int *)(this + 4) + 0x1c),(shared_ptr *)(*(int *)(this + 4) + 0xa8));
  return 0;
}

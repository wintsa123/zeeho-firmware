// 功能：OALController：注册 AudioRecordCallbacks。
// 名称：registerAudioRecordCallbacks
// 地址：0x4fb7a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::registerAudioRecordCallbacks(std::shared_ptr<IAudioRecordCallbacks> const&) */

void __thiscall OALController::registerAudioRecordCallbacks(OALController *this,shared_ptr *param_1)

{
  std::shared_ptr<IAudioRecordCallbacks>::operator=
            ((shared_ptr<IAudioRecordCallbacks> *)(this + 0x1c),param_1);
  return;
}

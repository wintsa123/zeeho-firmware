// 功能：AudioRecordCallbacks：处理 PhoneAudioStop 事件。
// 名称：onPhoneAudioStop
// 地址：0x5c63e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioRecordCallbacks::onPhoneAudioStop(CarbitECSDK::ECAudioType) */

void __thiscall
AudioRecordCallbacks::onPhoneAudioStop(AudioRecordCallbacks *this,undefined4 param_2)

{
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0xe8))
            (*(undefined4 *)(*(int *)(this + 4) + 0x18),param_2);
  return;
}

// 功能：ClientSourceSetting：设置 SpeakerOutPut。
// 名称：setSpeakerOutPut
// 地址：0x26b28
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setSpeakerOutPut(audio::audio_channel_idx_e) */

void __thiscall ClientSourceSetting::setSpeakerOutPut(ClientSourceSetting *this,int param_2)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x16,param_2,false);
  return;
}

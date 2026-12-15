// 功能：将调用转交给 RemoteCall::callFuncId。
// 名称：mixRearAudioWithFrontAudio
// 地址：0x21978
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::mixRearAudioWithFrontAudio(bool) */

void __thiscall
ClientMixerSetting::mixRearAudioWithFrontAudio(ClientMixerSetting *this,bool param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),5,(uint)param_1,true);
  return;
}

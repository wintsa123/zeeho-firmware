// 功能：ClientAppSetting：设置 ReverbMode。
// 名称：setReverbMode
// 地址：0x1f8e8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setReverbMode(audio::audio_reverb_mode_e) */

void __thiscall ClientAppSetting::setReverbMode(ClientAppSetting *this,int param_2)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x32,param_2,true);
  return;
}

// 功能：AudioControl：设置 Mute。
// 名称：setMute
// 地址：0x42508
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setMute(bool) */

void __thiscall AudioControl::setMute(AudioControl *this,bool param_1)

{
  AudioControlPrivate *this_00;

  this_00 = *(AudioControlPrivate **)(this + 8);
  if (this_00[4] == (AudioControlPrivate)param_1) {
    return;
  }
  this_00[4] = (AudioControlPrivate)param_1;
  AudioControlPrivate::muteAudio(this_00,"main",param_1);
  AudioControlPrivate::muteAudio(this_00,"auxiliary",param_1);
  AudioControlPrivate::muteAudio(this_00,"alternative",param_1);
  return;
}

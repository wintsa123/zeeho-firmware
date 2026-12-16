// 功能：构造 ClientPlayer 对象。
// 名称：ClientPlayer
// 地址：0x15324
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::ClientPlayer(char const*, playback::SPPlayer::CallBack*) */

ClientPlayer * __thiscall
playback::ClientPlayer::ClientPlayer(ClientPlayer *this,char *param_1,CallBack *param_2)

{
  RemoteCall *this_00;

  *(CallBack **)(this + 0xc) = param_2;
  this[0x14] = (ClientPlayer)0x0;
  *(undefined ***)this = &PTR_setUrl_00025dd0;
  *(undefined ***)(this + 4) = &PTR_durationChanged_00025e7c;
  *(undefined ***)(this + 8) = &PTR__ClientPlayer_00025ec8;
  this_00 = operator_new(0x1c);
  XOSAL::RemoteCall::RemoteCall
            (this_00,"PlayerService","GstPlay",param_1,(Notifier *)(this + 8),false,(Parameter *)0x0
             ,(Parameter **)0x0);
  *(RemoteCall **)(this + 0x10) = this_00;
  return this;
}

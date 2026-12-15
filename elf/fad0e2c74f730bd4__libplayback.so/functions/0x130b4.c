// 功能：通过过程链接表转发对 playback::ClientPlayer::ClientPlayer 的调用。
// 名称：ClientPlayer
// 地址：0x130b4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

void __thiscall
playback::ClientPlayer::ClientPlayer(ClientPlayer *this,char *param_1,CallBack *param_2)

{
  ClientPlayer(this,param_1,param_2);
  return;
}

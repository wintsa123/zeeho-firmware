// 功能：通过过程链接表转发对 playback::ServerPlayer::ServerPlayer 的调用。
// 名称：ServerPlayer
// 地址：0x1343c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void __thiscall
playback::ServerPlayer::ServerPlayer(ServerPlayer *this,char *param_1,Notifier *param_2)

{
  ServerPlayer(this,param_1,param_2);
  return;
}

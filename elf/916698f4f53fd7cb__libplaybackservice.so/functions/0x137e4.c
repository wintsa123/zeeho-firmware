// 功能：PlayerService：创建 Callee。
// 名称：createCallee
// 地址：0x137e4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* PlayerService::createCallee(char const*, char const*, Notifier*, Parameter*, Parameter**) */

ServerPlayer *
PlayerService::createCallee
          (char *param_1,char *param_2,Notifier *param_3,Parameter *param_4,Parameter **param_5)

{
  ServerPlayer *this;

  this = operator_new(0x20);
  playback::ServerPlayer::ServerPlayer(this,(char *)param_3,(Notifier *)param_4);
  return this + 0x18;
}

// 功能：将调用转交给 CDDA_IF_IsRipActive，不传入参数。
// 名称：CDDA_IsRipActive
// 地址：0x3752c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_IsRipActive() */

void spdiscplayer::DiscPlayer::CDDA_IsRipActive(void)

{
  CDDA_IF_IsRipActive();
  return;
}

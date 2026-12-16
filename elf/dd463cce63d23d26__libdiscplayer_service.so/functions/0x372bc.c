// 功能：将调用转交给 DI_IF_DiscStartUp，不传入参数。
// 名称：DI_DiscStartUp
// 地址：0x372bc
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_DiscStartUp() */

void spdiscplayer::DiscPlayer::DI_DiscStartUp(void)

{
  DI_IF_DiscStartUp();
  return;
}

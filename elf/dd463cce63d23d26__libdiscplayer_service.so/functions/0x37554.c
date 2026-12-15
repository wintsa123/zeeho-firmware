// 功能：将调用转交给 VCD_IF_DiscEject，不传入参数。
// 名称：VCD_DiscEject
// 地址：0x37554
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_DiscEject() */

void spdiscplayer::DiscPlayer::VCD_DiscEject(void)

{
  VCD_IF_DiscEject();
  return;
}

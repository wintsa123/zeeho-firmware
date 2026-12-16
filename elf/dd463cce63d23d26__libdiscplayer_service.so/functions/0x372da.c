// 功能：将调用转交给 DVD_IF_DiscEject，不传入参数。
// 名称：DVD_DiscEject
// 地址：0x372da
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_DiscEject() */

void spdiscplayer::DiscPlayer::DVD_DiscEject(void)

{
  DVD_IF_DiscEject();
  return;
}

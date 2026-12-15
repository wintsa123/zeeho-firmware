// 功能：将调用转交给 DVDVR_IF_DiscInsert，不传入参数。
// 名称：DVDVR_DiscInsert
// 地址：0x37618
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_DiscInsert() */

void spdiscplayer::DiscPlayer::DVDVR_DiscInsert(void)

{
  DVDVR_IF_DiscInsert();
  return;
}

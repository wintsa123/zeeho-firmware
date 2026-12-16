// 功能：将调用转交给 CDDA_IF_CMD。
// 名称：CDDA_CMD
// 地址：0x37282
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_CMD(unsigned int, unsigned int) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_CMD(DiscPlayer *this,uint param_1,uint param_2)

{
  CDDA_IF_CMD(param_1,param_2);
  return;
}

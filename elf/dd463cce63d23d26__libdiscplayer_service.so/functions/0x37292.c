// 功能：将调用转交给 DVD_IF_CMD。
// 名称：DVD_Cmd
// 地址：0x37292
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Cmd(unsigned int, unsigned int, unsigned int) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Cmd(DiscPlayer *this,uint param_1,uint param_2,uint param_3)

{
  DVD_IF_CMD(param_1,param_2,param_3);
  return;
}

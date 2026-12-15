// 功能：实现 DVD_GetShuffleOnOff：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_GetShuffleOnOff，操作全局量 LAB_00029044，返回处理结果。
// 名称：DVD_GetShuffleOnOff
// 地址：0x37466
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetShuffleOnOff(unsigned char*) */

void __thiscall spdiscplayer::DiscPlayer::DVD_GetShuffleOnOff(DiscPlayer *this,uchar *param_1)

{
  (*(code *)&LAB_00029044)(param_1);
  return;
}

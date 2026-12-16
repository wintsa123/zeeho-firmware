// 功能：实现 CDDA_IsTextInfoExist：检查条件或比较数据并返回判断结果；调用 spdiscplayer::DiscPlayer::CDDA_IsTextInfoExist，操作全局量 LAB_00029494，返回处理结果。
// 名称：CDDA_IsTextInfoExist
// 地址：0x374fa
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_IsTextInfoExist(unsigned char*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_IsTextInfoExist(DiscPlayer *this,uchar *param_1)

{
  (*(code *)&LAB_00029494)(param_1);
  return;
}

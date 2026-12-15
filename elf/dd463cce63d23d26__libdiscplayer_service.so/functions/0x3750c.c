// 功能：实现 CDDA_IsTrackIsInChkBxList：检查条件或比较数据并返回判断结果；调用 spdiscplayer::DiscPlayer::CDDA_IsTrackIsInChkBxList，操作全局量 LAB_00028c1c，返回处理结果。
// 名称：CDDA_IsTrackIsInChkBxList
// 地址：0x3750c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_IsTrackIsInChkBxList(unsigned short) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_IsTrackIsInChkBxList(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00028c1c)(param_1);
  return;
}

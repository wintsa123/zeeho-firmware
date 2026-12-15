// 功能：实现 CDDA_RemoveTrackFromChkBxList：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::CDDA_RemoveTrackFromChkBxList，操作全局量 LAB_00029720，返回处理结果。
// 名称：CDDA_RemoveTrackFromChkBxList
// 地址：0x37506
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_RemoveTrackFromChkBxList(unsigned short) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_RemoveTrackFromChkBxList(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00029720)(param_1);
  return;
}

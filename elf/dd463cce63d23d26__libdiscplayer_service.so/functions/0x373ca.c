// 功能：实现 DVD_Get_CurAudioChannel：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_CurAudioChannel，操作全局量 LAB_000295a8，返回处理结果。
// 名称：DVD_Get_CurAudioChannel
// 地址：0x373ca
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_CurAudioChannel(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Get_CurAudioChannel(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000295a8)(param_1);
  return;
}

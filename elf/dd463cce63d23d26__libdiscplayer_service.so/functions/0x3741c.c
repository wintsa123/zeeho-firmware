// 功能：实现 DVD_Set_InitialLanguageCodeExtForAudio：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_InitialLanguageCodeExtForAudio，操作全局量 LAB_000291f0，返回处理结果。
// 名称：DVD_Set_InitialLanguageCodeExtForAudio
// 地址：0x3741c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_InitialLanguageCodeExtForAudio(unsigned short) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Set_InitialLanguageCodeExtForAudio(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_000291f0)(param_1);
  return;
}

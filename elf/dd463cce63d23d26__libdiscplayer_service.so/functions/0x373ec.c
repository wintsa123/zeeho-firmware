// 功能：实现 DVD_Set_MenuDescriptionLanguageCode：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_MenuDescriptionLanguageCode，操作全局量 LAB_00028ee8，返回处理结果。
// 名称：DVD_Set_MenuDescriptionLanguageCode
// 地址：0x373ec
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_MenuDescriptionLanguageCode(unsigned short) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Set_MenuDescriptionLanguageCode(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00028ee8)(param_1);
  return;
}

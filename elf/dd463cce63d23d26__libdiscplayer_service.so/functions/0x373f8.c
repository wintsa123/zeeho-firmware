// 功能：实现 DVD_Set_CountryCode：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_CountryCode，操作全局量 LAB_000290b0，返回处理结果。
// 名称：DVD_Set_CountryCode
// 地址：0x373f8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_CountryCode(unsigned short) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Set_CountryCode(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_000290b0)(param_1);
  return;
}

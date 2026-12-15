// 功能：实现 DVD_Set_ParentalLevel：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_ParentalLevel，操作全局量 LAB_00028e0c，返回处理结果。
// 名称：DVD_Set_ParentalLevel
// 地址：0x373fe
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_ParentalLevel(unsigned short) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Set_ParentalLevel(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00028e0c)(param_1);
  return;
}

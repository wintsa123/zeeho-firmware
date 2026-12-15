// 功能：实现 DVD_Get_MenuStatus：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_MenuStatus，操作全局量 LAB_00029474，返回处理结果。
// 名称：DVD_Get_MenuStatus
// 地址：0x373a6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_MenuStatus(unsigned char*) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Get_MenuStatus(DiscPlayer *this,uchar *param_1)

{
  (*(code *)&LAB_00029474)(param_1);
  return;
}

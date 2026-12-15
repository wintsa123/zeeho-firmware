// 功能：实现 VCD_Get_Menu_Status：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_Menu_Status，操作全局量 LAB_000293c8，返回处理结果。
// 名称：VCD_Get_Menu_Status
// 地址：0x3760a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_Menu_Status(unsigned char*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_Menu_Status(DiscPlayer *this,uchar *param_1)

{
  (*(code *)&LAB_000293c8)(param_1);
  return;
}

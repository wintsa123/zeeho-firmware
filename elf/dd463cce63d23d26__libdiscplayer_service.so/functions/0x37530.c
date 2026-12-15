// 功能：实现 CDDA_GetRipProgress：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_GetRipProgress，操作全局量 LAB_00029064，返回处理结果。
// 名称：CDDA_GetRipProgress
// 地址：0x37530
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_GetRipProgress(int*, int*) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_GetRipProgress(DiscPlayer *this,int *param_1,int *param_2)

{
  (*(code *)&LAB_00029064)(param_1,param_2);
  return;
}

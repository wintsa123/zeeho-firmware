// 功能：实现 DVDVR_GetResumeInfo：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_GetResumeInfo，操作全局量 LAB_00028a8c，返回处理结果。
// 名称：DVDVR_GetResumeInfo
// 地址：0x376cc
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_GetResumeInfo(spdiscplayer::DVDMINUSVR_RESUME_INFO_t_*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_GetResumeInfo(DiscPlayer *this,DVDMINUSVR_RESUME_INFO_t_ *param_1)

{
  (*(code *)&LAB_00028a8c)(param_1);
  return;
}

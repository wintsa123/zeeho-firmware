// 功能：实现 DVDVR_GetCurPlayBackDiscType：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackDiscType，操作全局量 LAB_00028b5c，返回处理结果。
// 名称：DVDVR_GetCurPlayBackDiscType
// 地址：0x376e8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackDiscType(spdiscplayer::DVDVR_DiscType*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_GetCurPlayBackDiscType(DiscPlayer *this,DVDVR_DiscType *param_1)

{
  (*(code *)&LAB_00028b5c)(param_1);
  return;
}

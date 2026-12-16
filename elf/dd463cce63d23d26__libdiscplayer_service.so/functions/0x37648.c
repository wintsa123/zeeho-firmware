// 功能：实现 DVDVR_Get_CurrentTitleTotalTime：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleTotalTime，操作全局量 LAB_0002991c，返回处理结果。
// 名称：DVDVR_Get_CurrentTitleTotalTime
// 地址：0x37648
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleTotalTime(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleTotalTime(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_0002991c)(param_1);
  return;
}

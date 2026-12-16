// 功能：实现 DVDVR_Get_CurrentChapterNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_CurrentChapterNum，操作全局量 LAB_000295b8，返回处理结果。
// 名称：DVDVR_Get_CurrentChapterNum
// 地址：0x37642
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_CurrentChapterNum(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_CurrentChapterNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000295b8)(param_1);
  return;
}

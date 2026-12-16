// 功能：实现 DVD_Get_ChapterTotalNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_ChapterTotalNum，操作全局量 LAB_000290a0，返回处理结果。
// 名称：DVD_Get_ChapterTotalNum
// 地址：0x372f2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_ChapterTotalNum(unsigned int, unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_ChapterTotalNum(DiscPlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_000290a0)(param_1,param_2);
  return;
}

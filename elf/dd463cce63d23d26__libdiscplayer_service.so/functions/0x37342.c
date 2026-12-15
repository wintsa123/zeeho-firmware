// 功能：实现 DVD_Get_SubpictureStreamTotalNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_SubpictureStreamTotalNum，操作全局量 LAB_00029200，返回处理结果。
// 名称：DVD_Get_SubpictureStreamTotalNum
// 地址：0x37342
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_SubpictureStreamTotalNum(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_SubpictureStreamTotalNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029200)(param_1);
  return;
}

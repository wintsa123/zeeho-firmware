// 功能：实现 DVD_Get_CurrentSubpictureStreamNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_CurrentSubpictureStreamNum，操作全局量 LAB_00029710，返回处理结果。
// 名称：DVD_Get_CurrentSubpictureStreamNum
// 地址：0x37348
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_CurrentSubpictureStreamNum(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_CurrentSubpictureStreamNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029710)(param_1);
  return;
}

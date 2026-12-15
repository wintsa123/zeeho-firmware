// 功能：实现 DVD_Get_CurrentMenuDescriptionLanguageNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_CurrentMenuDescriptionLanguageNum，操作全局量 LAB_00028dc4，返回处理结果。
// 名称：DVD_Get_CurrentMenuDescriptionLanguageNum
// 地址：0x37368
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_CurrentMenuDescriptionLanguageNum(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_CurrentMenuDescriptionLanguageNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028dc4)(param_1);
  return;
}

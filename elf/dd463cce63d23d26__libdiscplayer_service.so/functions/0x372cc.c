// 功能：实现 DI_GetDiscInsideFlg：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DI_GetDiscInsideFlg，操作全局量 LAB_00028d74，返回处理结果。
// 名称：DI_GetDiscInsideFlg
// 地址：0x372cc
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_GetDiscInsideFlg(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DI_GetDiscInsideFlg(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028d74)(param_1);
  return;
}

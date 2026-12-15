// 功能：实现 DI_GetCurSupportDiscType：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DI_GetCurSupportDiscType，操作全局量 LAB_00028eb8，返回处理结果。
// 名称：DI_GetCurSupportDiscType
// 地址：0x372b0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_GetCurSupportDiscType(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DI_GetCurSupportDiscType(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028eb8)(param_1);
  return;
}

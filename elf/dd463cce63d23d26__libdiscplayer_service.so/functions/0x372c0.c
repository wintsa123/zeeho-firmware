// 功能：实现 DI_GetDiHandle：解析输入并执行相应处理流程；调用 spdiscplayer::DiscPlayer::DI_GetDiHandle，操作全局量 LAB_00029678，返回处理结果。
// 名称：DI_GetDiHandle
// 地址：0x372c0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_GetDiHandle(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DI_GetDiHandle(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00029678)(param_1);
  return;
}

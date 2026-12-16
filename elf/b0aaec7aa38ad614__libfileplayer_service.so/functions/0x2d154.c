// 功能：实现 Get_CurPrimaryPESTC：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::Get_CurPrimaryPESTC，操作全局量 LAB_00023600，返回处理结果。
// 名称：Get_CurPrimaryPESTC
// 地址：0x2d154
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Get_CurPrimaryPESTC(long long*) */

void __thiscall spfileplayer::FilePlayer::Get_CurPrimaryPESTC(FilePlayer *this,longlong *param_1)

{
  (*(code *)&LAB_00023600)(param_1);
  return;
}

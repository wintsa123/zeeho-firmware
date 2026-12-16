// 功能：实现 Get_PlaybackStc：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::Get_PlaybackStc，操作全局量 LAB_000235b4，返回处理结果。
// 名称：Get_PlaybackStc
// 地址：0x2d3b6
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Get_PlaybackStc(unsigned int, long long*) */

void __thiscall
spfileplayer::FilePlayer::Get_PlaybackStc(FilePlayer *this,uint param_1,longlong *param_2)

{
  (*(code *)&LAB_000235b4)(param_1,param_2);
  return;
}

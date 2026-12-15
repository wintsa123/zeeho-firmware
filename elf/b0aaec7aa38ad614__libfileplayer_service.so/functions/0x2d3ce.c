// 功能：实现 ResumeGoto：处理相关业务逻辑；调用 spfileplayer::FilePlayer::ResumeGoto，操作全局量 LAB_000235d4，返回处理结果。
// 名称：ResumeGoto
// 地址：0x2d3ce
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::ResumeGoto(unsigned int, long long, unsigned long long) */

void spfileplayer::FilePlayer::ResumeGoto(uint param_1,longlong param_2,ulonglong param_3)

{
  (*(code *)&LAB_000235d4)();
  return;
}

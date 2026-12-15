// 功能：实现 GetTrickModeFactor：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::GetTrickModeFactor，操作全局量 LAB_00022e38，返回处理结果。
// 名称：GetTrickModeFactor
// 地址：0x2d110
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::GetTrickModeFactor(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::GetTrickModeFactor(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00022e38)(param_1,param_2);
  return;
}

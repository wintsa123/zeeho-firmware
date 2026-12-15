// 功能：实现 FILE_GetTotalSupicNum：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetTotalSupicNum，操作全局量 LAB_00022ebc，返回处理结果。
// 名称：FILE_GetTotalSupicNum
// 地址：0x2d210
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetTotalSupicNum(unsigned int, int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetTotalSupicNum(FilePlayer *this,uint param_1,int *param_2)

{
  (*(code *)&LAB_00022ebc)(param_1,param_2);
  return;
}

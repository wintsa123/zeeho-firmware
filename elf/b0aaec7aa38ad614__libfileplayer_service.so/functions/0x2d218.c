// 功能：实现 FILE_GetCurrentSupicNum：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetCurrentSupicNum，操作全局量 LAB_00022bec，返回处理结果。
// 名称：FILE_GetCurrentSupicNum
// 地址：0x2d218
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetCurrentSupicNum(unsigned int, int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetCurrentSupicNum(FilePlayer *this,uint param_1,int *param_2)

{
  (*(code *)&LAB_00022bec)(param_1,param_2);
  return;
}

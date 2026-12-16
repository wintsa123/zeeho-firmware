// 功能：实现 FILE_GetCurrentAudioNum：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetCurrentAudioNum，操作全局量 LAB_0002346c，返回处理结果。
// 名称：FILE_GetCurrentAudioNum
// 地址：0x2d208
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetCurrentAudioNum(unsigned int, int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetCurrentAudioNum(FilePlayer *this,uint param_1,int *param_2)

{
  (*(code *)&LAB_0002346c)(param_1,param_2);
  return;
}

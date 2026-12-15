// 功能：实现 FILE_SetTSPLDRVInfo：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetTSPLDRVInfo，操作全局量 LAB_00022f28，返回处理结果。
// 名称：FILE_SetTSPLDRVInfo
// 地址：0x2d2d8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetTSPLDRVInfo(unsigned int, unsigned long long, unsigned long
   long, unsigned long long, unsigned long long, unsigned long long, unsigned long long) */

void spfileplayer::FilePlayer::FILE_SetTSPLDRVInfo
               (uint param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,ulonglong param_5
               ,ulonglong param_6,ulonglong param_7)

{
  (*(code *)&LAB_00022f28)();
  return;
}

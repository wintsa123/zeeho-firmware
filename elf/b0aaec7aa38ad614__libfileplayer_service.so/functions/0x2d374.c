// 功能：实现 FILE_GetCurOffset：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetCurOffset，操作全局量 LAB_00023340，返回处理结果。
// 名称：FILE_GetCurOffset
// 地址：0x2d374
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetCurOffset(unsigned int, unsigned long long*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetCurOffset(FilePlayer *this,uint param_1,ulonglong *param_2)

{
  (*(code *)&LAB_00023340)(param_1,param_2);
  return;
}

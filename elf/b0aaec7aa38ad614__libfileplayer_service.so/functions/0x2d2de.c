// 功能：实现 FILE_SetTSPLFileType：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetTSPLFileType，操作全局量 LAB_0002336c，返回处理结果。
// 名称：FILE_SetTSPLFileType
// 地址：0x2d2de
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetTSPLFileType(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetTSPLFileType(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_0002336c)(param_1,param_2);
  return;
}

// 功能：实现 FILE_ReachTSPLEOF：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_ReachTSPLEOF，操作全局量 LAB_00022e00，返回处理结果。
// 名称：FILE_ReachTSPLEOF
// 地址：0x2d2e6
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ReachTSPLEOF(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_ReachTSPLEOF(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00022e00)(param_1);
  return;
}

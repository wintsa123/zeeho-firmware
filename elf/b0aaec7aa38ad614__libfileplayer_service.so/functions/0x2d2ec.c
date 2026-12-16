// 功能：实现 FILE_SwitchTSPL2Offline：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_SwitchTSPL2Offline，操作全局量 LAB_000234e4，返回处理结果。
// 名称：FILE_SwitchTSPL2Offline
// 地址：0x2d2ec
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SwitchTSPL2Offline(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_SwitchTSPL2Offline(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_000234e4)(param_1);
  return;
}

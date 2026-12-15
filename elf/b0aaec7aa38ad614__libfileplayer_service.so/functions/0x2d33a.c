// 功能：实现 FILE_ClosePSIMonitor：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_ClosePSIMonitor，操作全局量 LAB_0002356c，返回处理结果。
// 名称：FILE_ClosePSIMonitor
// 地址：0x2d33a
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ClosePSIMonitor(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_ClosePSIMonitor(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_0002356c)(param_1);
  return;
}

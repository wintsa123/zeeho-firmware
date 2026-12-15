// 功能：ECSink：禁用 DownloadSystemAudio。
// 名称：disableDownloadSystemAudio
// 地址：0x5dc4a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::disableDownloadSystemAudio() */

void __thiscall ECSink::disableDownloadSystemAudio(ECSink *this)

{
  ECIntegration::disableDownloadSystemAudio(*(ECIntegration **)this);
  return;
}

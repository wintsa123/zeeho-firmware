// 功能：ECSink：禁用 DownloadPhoneAppAudio。
// 名称：disableDownloadPhoneAppAudio
// 地址：0x5dc14
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::disableDownloadPhoneAppAudio() */

void __thiscall ECSink::disableDownloadPhoneAppAudio(ECSink *this)

{
  ECIntegration::disableDownloadPhoneAppAudio(*(ECIntegration **)this);
  return;
}

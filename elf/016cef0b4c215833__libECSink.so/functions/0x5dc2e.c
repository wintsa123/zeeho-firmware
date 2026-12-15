// 功能：ECSink：启用 DownloadSystemAudio。
// 名称：enableDownloadSystemAudio
// 地址：0x5dc2e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::enableDownloadSystemAudio() */

undefined4 __thiscall ECSink::enableDownloadSystemAudio(ECSink *this)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::enableDownloadSystemAudio(*(ECIntegration **)this);
  return uVar1;
}

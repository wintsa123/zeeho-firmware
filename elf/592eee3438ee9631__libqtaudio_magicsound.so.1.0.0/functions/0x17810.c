// 功能：通过过程链接表转发对 QAudioDeviceInfo::defaultOutputDevice 的调用。
// 名称：defaultOutputDevice
// 地址：0x17810
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioDeviceInfo::defaultOutputDevice(void)

{
  defaultOutputDevice();
  return;
}

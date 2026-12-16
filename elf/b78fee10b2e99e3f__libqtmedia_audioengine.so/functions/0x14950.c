// 功能：通过过程链接表转发对 QAudioDeviceInfo::defaultInputDevice 的调用。
// 名称：defaultInputDevice
// 地址：0x14950
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioDeviceInfo::defaultInputDevice(void)

{
  defaultInputDevice();
  return;
}

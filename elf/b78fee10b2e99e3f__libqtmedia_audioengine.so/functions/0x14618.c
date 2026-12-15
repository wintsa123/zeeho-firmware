// 功能：通过过程链接表转发对 QAudioDeviceInfo::nearestFormat 的调用。
// 名称：nearestFormat
// 地址：0x14618
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioDeviceInfo::nearestFormat(QAudioFormat *param_1)

{
  nearestFormat(param_1);
  return;
}

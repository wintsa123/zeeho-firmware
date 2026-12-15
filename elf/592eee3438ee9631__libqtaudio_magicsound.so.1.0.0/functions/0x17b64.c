// 功能：实现 availableDevices：处理相关业务逻辑；调用 QMagicsoundPlugin::availableDevices、QMagicsoundAudioDeviceInfo::availableDevices，返回处理结果。
// 名称：availableDevices
// 地址：0x17b64
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::availableDevices(QAudio::Mode) const */

undefined4
QMagicsoundPlugin::availableDevices(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  QMagicsoundAudioDeviceInfo::availableDevices(param_1,param_3);
  return param_1;
}

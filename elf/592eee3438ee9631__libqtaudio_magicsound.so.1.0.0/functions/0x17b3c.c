// 功能：构造 QMagicsoundPlugin 对象。
// 名称：QMagicsoundPlugin
// 地址：0x17b3c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::QMagicsoundPlugin(QObject*) */

QMagicsoundPlugin * __thiscall
QMagicsoundPlugin::QMagicsoundPlugin(QMagicsoundPlugin *this,QObject *param_1)

{
  QAudioSystemPlugin::QAudioSystemPlugin((QAudioSystemPlugin *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0002bb48;
  *(undefined ***)(this + 8) = &PTR_availableDevices_0002bb90;
  return this;
}

// 功能：析构 QMagicsoundPlugin 对象。
// 名称：~QMagicsoundPlugin
// 地址：0x1a4b0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::~QMagicsoundPlugin() */

QMagicsoundPlugin * __thiscall QMagicsoundPlugin::~QMagicsoundPlugin(QMagicsoundPlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_0002bb48;
  *(undefined ***)(this + 8) = &PTR_availableDevices_0002bb90;
  QAudioSystemPlugin::~QAudioSystemPlugin((QAudioSystemPlugin *)this);
  return this;
}

// 功能：析构 QMagicsoundPlugin 对象。
// 名称：~QMagicsoundPlugin
// 地址：0x1a4e0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::~QMagicsoundPlugin() */

QMagicsoundPlugin * __thiscall QMagicsoundPlugin::~QMagicsoundPlugin(QMagicsoundPlugin *this)

{
  ~QMagicsoundPlugin(this);
  operator_delete(this,0xc);
  return this;
}

// 功能：析构 QMagicsoundAudioOutput 对象。
// 名称：~QMagicsoundAudioOutput
// 地址：0x19028
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::~QMagicsoundAudioOutput() */

QMagicsoundAudioOutput * __thiscall
QMagicsoundAudioOutput::~QMagicsoundAudioOutput(QMagicsoundAudioOutput *this)

{
  ~QMagicsoundAudioOutput(this);
  operator_delete(this,0x68);
  return this;
}

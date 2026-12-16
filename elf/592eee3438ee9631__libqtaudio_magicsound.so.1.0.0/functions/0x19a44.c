// 功能：析构 QMagicsoundAudioInput 对象。
// 名称：~QMagicsoundAudioInput
// 地址：0x19a44
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::~QMagicsoundAudioInput() */

QMagicsoundAudioInput * __thiscall
QMagicsoundAudioInput::~QMagicsoundAudioInput(QMagicsoundAudioInput *this)

{
  ~QMagicsoundAudioInput(this);
  operator_delete(this,0x68);
  return this;
}

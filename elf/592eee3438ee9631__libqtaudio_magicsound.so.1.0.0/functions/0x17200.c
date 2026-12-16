// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x17200
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QAudioFormat::SampleType>::~QList(QList<QAudioFormat::SampleType> *this)

{
  ~QList(this);
  return;
}

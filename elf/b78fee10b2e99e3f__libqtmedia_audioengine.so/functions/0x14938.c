// 功能：通过过程链接表转发对 QAudioBuffer::~QAudioBuffer 的调用。
// 名称：~QAudioBuffer
// 地址：0x14938
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void __thiscall QAudioBuffer::~QAudioBuffer(QAudioBuffer *this)

{
  ~QAudioBuffer(this);
  return;
}

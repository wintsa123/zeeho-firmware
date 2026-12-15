// 功能：析构 AudioBuffer 对象。
// 名称：~AudioBuffer
// 地址：0x380c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::~AudioBuffer() */

AudioBuffer * __thiscall webrtc::AudioBuffer::~AudioBuffer(AudioBuffer *this)

{
  ~AudioBuffer(this);
  operator_delete(this,0x44);
  return this;
}

// 功能：析构 OALAudioSink 对象。
// 名称：~OALAudioSink
// 地址：0x5970c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSink::~OALAudioSink() */

OALAudioSink * __thiscall OALAudioSink::~OALAudioSink(OALAudioSink *this)

{
  ~OALAudioSink(this);
  operator_delete(this);
  return this;
}

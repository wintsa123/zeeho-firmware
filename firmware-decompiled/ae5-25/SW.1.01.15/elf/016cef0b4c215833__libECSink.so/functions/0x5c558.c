// 功能：析构 OALAudioSource 对象。
// 名称：~OALAudioSource
// 地址：0x5c558
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSource::~OALAudioSource() */

OALAudioSource * __thiscall OALAudioSource::~OALAudioSource(OALAudioSource *this)

{
  ~OALAudioSource(this);
  operator_delete(this);
  return this;
}

// 功能：析构 OALVideoSink 对象。
// 名称：~OALVideoSink
// 地址：0x5456c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALVideoSink::~OALVideoSink() */

OALVideoSink * __thiscall OALVideoSink::~OALVideoSink(OALVideoSink *this)

{
  ~OALVideoSink(this);
  operator_delete(this);
  return this;
}

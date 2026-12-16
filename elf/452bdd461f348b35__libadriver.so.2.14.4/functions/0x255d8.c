// 功能：析构 SpMediaStream 对象。
// 名称：~SpMediaStream
// 地址：0x255d8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::~SpMediaStream() */

SpMediaStream * __thiscall SpMediaStream::~SpMediaStream(SpMediaStream *this)

{
  ~SpMediaStream(this);
  operator_delete(this,0x68);
  return this;
}

// 功能：析构 DefaultUnderlyingStream 对象。
// 名称：~DefaultUnderlyingStream
// 地址：0x3921a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream() */

DefaultUnderlyingStream * __thiscall
Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream(DefaultUnderlyingStream *this)

{
  ~DefaultUnderlyingStream(this);
  operator_delete(this);
  return this;
}

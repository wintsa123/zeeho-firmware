// 功能：析构 ResponseStream 对象。
// 名称：~ResponseStream
// 地址：0x391d24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::~ResponseStream() */

ResponseStream * __thiscall
Aws::Utils::Stream::ResponseStream::~ResponseStream(ResponseStream *this)

{
  ReleaseStream(this);
  return this;
}

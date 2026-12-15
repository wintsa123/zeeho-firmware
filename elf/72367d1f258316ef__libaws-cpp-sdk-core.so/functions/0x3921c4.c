// 功能：析构 DefaultUnderlyingStream 对象。
// 名称：~DefaultUnderlyingStream
// 地址：0x3921c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* virtual thunk to Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream() */

void __thiscall
Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream(DefaultUnderlyingStream *this)

{
  ~DefaultUnderlyingStream(this + *(int *)(*(int *)this + -0xc));
  return;
}

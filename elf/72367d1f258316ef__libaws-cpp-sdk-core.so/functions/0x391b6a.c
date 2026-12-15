// 功能：构造 ResponseStream 对象。
// 名称：ResponseStream
// 地址：0x391b6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::ResponseStream(Aws::Utils::Stream::ResponseStream&&) */

ResponseStream * __thiscall
Aws::Utils::Stream::ResponseStream::ResponseStream(ResponseStream *this,ResponseStream *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  DeregisterStream(param_1);
  *(undefined4 *)param_1 = 0;
  RegisterStream(this);
  return this;
}

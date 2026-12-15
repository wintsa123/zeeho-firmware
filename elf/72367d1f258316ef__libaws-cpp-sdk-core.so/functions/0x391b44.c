// 功能：构造 ResponseStream 对象。
// 名称：ResponseStream
// 地址：0x391b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::ResponseStream(std::function<std::iostream* ()> const&) */

ResponseStream * __thiscall
Aws::Utils::Stream::ResponseStream::ResponseStream(ResponseStream *this,function *param_1)

{
  undefined4 uVar1;

  uVar1 = std::function<std::iostream*()>::operator()((function<std::iostream*()> *)param_1);
  *(undefined4 *)this = uVar1;
  RegisterStream(this);
  return this;
}

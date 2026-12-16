// 功能：以 std::move 交出标准 HTTP 响应流所有权，返回其 ResponseStream 对象。
// 名称：SwapResponseStreamOwnership
// 地址：0x3abc96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::SwapResponseStreamOwnership() */

type * __thiscall
Aws::Http::Standard::StandardHttpResponse::SwapResponseStreamOwnership(StandardHttpResponse *this)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)(this + 0x48));
  return ptVar1;
}

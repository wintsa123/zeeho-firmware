// 功能：调用 Utils::Stream::ResponseStream::GetUnderlyingStream 并返回其结果。
// 名称：GetResponseBody
// 地址：0x3abc7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::GetResponseBody() const */

undefined4 __thiscall
Aws::Http::Standard::StandardHttpResponse::GetResponseBody(StandardHttpResponse *this)

{
  undefined4 uVar1;

  uVar1 = Utils::Stream::ResponseStream::GetUnderlyingStream((ResponseStream *)(this + 0x48));
  return uVar1;
}

// 功能：返回表达式 this + 0x138 的值。
// 名称：GetResponseStreamFactory
// 地址：0x38a78a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::GetResponseStreamFactory() const */

StandardHttpRequest * __thiscall
Aws::Http::Standard::StandardHttpRequest::GetResponseStreamFactory(StandardHttpRequest *this)

{
  return this + 0x138;
}

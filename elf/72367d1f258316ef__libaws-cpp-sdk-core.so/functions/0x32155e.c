// 功能：返回表达式 this + 0xcc 的值。
// 名称：GetRequestMetrics[abi:cxx11]
// 地址：0x32155e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetRequestMetrics[abi:cxx11]() const */

HttpRequest * __thiscall Aws::Http::HttpRequest::GetRequestMetrics_abi_cxx11_(HttpRequest *this)

{
  return this + 0xcc;
}

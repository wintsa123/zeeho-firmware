// 功能：把字符串指标名与 long long 值就地插入请求指标 map（this+0xcc）
// 名称：AddRequestMetric
// 地址：0x3214f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::AddRequestMetric(std::__cxx11::string const&, long long) */

void Aws::Http::HttpRequest::AddRequestMetric(string *param_1,longlong param_2)

{
  string asStack_10 [8];

  std::
  map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  ::emplace<std::__cxx11::string_const&,long_long&>(asStack_10,(longlong *)(param_1 + 0xcc));
  return;
}

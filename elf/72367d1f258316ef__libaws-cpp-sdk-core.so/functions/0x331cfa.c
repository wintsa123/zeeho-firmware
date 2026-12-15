// 功能：将调用转交给 URI::AddQueryStringParameter。
// 名称：AddQueryStringParameter
// 地址：0x331cfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::AddQueryStringParameter(char const*, std::__cxx11::string const&) */

void Aws::Http::HttpRequest::AddQueryStringParameter(char *param_1,string *param_2)

{
  URI::AddQueryStringParameter(param_1 + 4,param_2);
  return;
}

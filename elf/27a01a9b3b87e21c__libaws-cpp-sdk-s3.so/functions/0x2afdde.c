// 功能：将调用转交给 Aws::Http::URI::AddQueryStringParameter。
// 名称：AddQueryStringParameter
// 地址：0x2afdde
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::AddQueryStringParameter(char const*, std::__cxx11::string const&) */

void Aws::Http::HttpRequest::AddQueryStringParameter(char *param_1,string *param_2)

{
  Aws::Http::URI::AddQueryStringParameter(param_1 + 4,param_2);
  return;
}

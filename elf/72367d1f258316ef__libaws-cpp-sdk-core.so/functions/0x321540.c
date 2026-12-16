// 功能：用传入 map 整体赋值替换请求指标表（this+0xcc）
// 名称：SetRequestMetrics
// 地址：0x321540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetRequestMetrics(std::map<std::__cxx11::string, long long,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, long long>
   > > const&) */

void __thiscall Aws::Http::HttpRequest::SetRequestMetrics(HttpRequest *this,map *param_1)

{
  std::
  map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  ::operator=((map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
               *)(this + 0xcc),param_1);
  return;
}

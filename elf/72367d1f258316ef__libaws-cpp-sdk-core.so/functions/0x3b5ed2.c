// 功能：把传入的字符串映射赋值保存为错误的响应头字段。
// 名称：SetResponseHeaders
// 地址：0x3b5ed2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetResponseHeaders(std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetResponseHeaders
          (AWSError<Aws::Client::CoreErrors> *this,map *param_1)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 100),param_1);
  return;
}

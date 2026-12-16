// 功能：将头名转小写并在头 map 中删除该键，不存在的键不做处理。
// 名称：DeleteHeader
// 地址：0x38a648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::DeleteHeader(char const*) */

void __thiscall
Aws::Http::Standard::StandardHttpRequest::DeleteHeader(StandardHttpRequest *this,char *param_1)

{
  StringUtils aSStack_28 [28];

  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_28,param_1);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::erase((string *)(this + 0x118));
  std::__cxx11::string::~string((string *)aSStack_28);
  return;
}

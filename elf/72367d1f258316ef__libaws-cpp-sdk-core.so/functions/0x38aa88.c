// 功能：向响应头 map 添加头（左值值版本）：键转小写后赋值/覆盖对应值。
// 名称：AddHeader
// 地址：0x38aa88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::AddHeader(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
Aws::Http::Standard::StandardHttpResponse::AddHeader
          (StandardHttpResponse *this,string *param_1,string *param_2)

{
  char *pcVar1;
  string *this_00;
  StringUtils aSStack_28 [28];

  pcVar1 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_28,pcVar1);
  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)(this + 0x30),(string *)aSStack_28);
  std::__cxx11::string::operator=(this_00,param_2);
  std::__cxx11::string::~string((string *)aSStack_28);
  return;
}

// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair
// 地址：0x16a008
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
::pair(pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
       *this,pair *param_1)

{
  pair(this,param_1);
  return;
}

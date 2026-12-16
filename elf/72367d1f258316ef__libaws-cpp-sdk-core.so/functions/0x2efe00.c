// 功能：通过过程链接表转发对 std::map::insert 的调用。
// 名称：insert<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x2efe00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::insert<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair *param_1)

{
  insert<std::pair<std::__cxx11::string,std::__cxx11::string>>(param_1);
  return;
}

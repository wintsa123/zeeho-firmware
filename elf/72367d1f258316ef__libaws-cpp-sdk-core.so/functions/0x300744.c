// 功能：通过过程链接表转发对 std::map::emplace 的调用。
// 名称：emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x300744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair *param_1)

{
  emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>(param_1);
  return;
}

// 功能：通过过程链接表转发对 std::map::emplace 的调用。
// 名称：emplace<std::__cxx11::string_const&,long_long&>
// 地址：0x30b1a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
     ::emplace<std::__cxx11::string_const&,long_long&>(string *param_1,longlong *param_2)

{
  emplace<std::__cxx11::string_const&,long_long&>(param_1,param_2);
  return;
}

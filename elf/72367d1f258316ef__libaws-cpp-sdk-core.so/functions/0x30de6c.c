// 功能：通过过程链接表转发对 std::multimap::emplace_hint 的调用。
// 名称：emplace_hint<std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x30de6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::emplace_hint<std::__cxx11::string_const&,std::__cxx11::string_const&>(void)

{
  emplace_hint<std::__cxx11::string_const&,std::__cxx11::string_const&>();
  return;
}

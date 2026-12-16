// 功能：通过过程链接表转发对 std::map::count 的调用。
// 名称：count
// 地址：0x98960
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
::count(map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
        *this,string *param_1)

{
  count(this,param_1);
  return;
}

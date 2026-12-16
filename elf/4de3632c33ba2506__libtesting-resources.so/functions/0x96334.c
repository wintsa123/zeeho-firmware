// 功能：通过过程链接表转发对 std::map::begin 的调用。
// 名称：begin
// 地址：0x96334
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
::begin(map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
        *this)

{
  begin(this);
  return;
}

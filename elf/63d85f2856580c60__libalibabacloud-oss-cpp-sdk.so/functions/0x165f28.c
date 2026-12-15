// 功能：通过过程链接表转发对 std::set::clear 的调用。
// 名称：clear
// 地址：0x165f28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::clear(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        *this)

{
  clear(this);
  return;
}

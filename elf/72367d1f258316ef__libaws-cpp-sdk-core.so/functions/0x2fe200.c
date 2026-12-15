// 功能：通过过程链接表转发对 std::map::operator= 的调用。
// 名称：operator=
// 地址：0x2fe200
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
::operator=(map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
            *this,map *param_1)

{
  operator=(this,param_1);
  return;
}

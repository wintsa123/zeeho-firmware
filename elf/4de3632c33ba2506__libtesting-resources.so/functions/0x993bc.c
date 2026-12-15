// 功能：通过过程链接表转发对 std::insert_iterator::operator= 的调用。
// 名称：operator=
// 地址：0x993bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
::operator=(insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
            *this,string *param_1)

{
  operator=(this,param_1);
  return;
}

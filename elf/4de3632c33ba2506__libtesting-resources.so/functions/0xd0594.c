// 功能：insert_iterator：执行递增操作。
// 名称：operator++
// 地址：0xd0594
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > >
   >::TEMPNAMEPLACEHOLDERVALUE() */

insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
* __thiscall
std::
insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
::operator++(insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
             *this)

{
  return this;
}

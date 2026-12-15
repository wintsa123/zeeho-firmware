// 功能：解引用 insert_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xd04c2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >::TEMPNAMEPLACEHOLDERVALUE() */

insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>> * __thiscall
std::insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::
operator*(insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          *this)

{
  return this;
}

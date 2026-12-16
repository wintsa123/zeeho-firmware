// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0xa0306
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::pair<char const*, std::__cxx11::string >*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::pair<char_const*,std::__cxx11::string>*> * __thiscall
std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>::operator++
          (move_iterator<std::pair<char_const*,std::__cxx11::string>*> *this)

{
  *(int *)this = *(int *)this + 0x1c;
  return this;
}

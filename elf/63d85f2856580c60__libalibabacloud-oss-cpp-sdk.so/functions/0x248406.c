// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x248406
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> * __thiscall
std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::operator++
          (move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}

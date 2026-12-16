// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x246626
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::move_iterator(std::__cxx11::regex_traits<char>::_RegexMask*)
    */

move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> * __thiscall
std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::move_iterator
          (move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *this,_RegexMask *param_1)

{
  *(_RegexMask **)this = param_1;
  return this;
}

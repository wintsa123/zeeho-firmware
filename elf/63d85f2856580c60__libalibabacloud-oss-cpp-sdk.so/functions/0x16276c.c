// 功能：通过过程链接表转发对 std::move_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x16276c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::operator++
          (move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *this)

{
  operator++(this);
  return;
}

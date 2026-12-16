// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x16a0a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::base
          (move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *this)

{
  base(this);
  return;
}

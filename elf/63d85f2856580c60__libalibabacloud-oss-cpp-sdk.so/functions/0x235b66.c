// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0x235b66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::operator[](unsigned int) const */

int __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::operator[]
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          uint param_1)

{
  return param_1 * 0x18 + *(int *)this;
}

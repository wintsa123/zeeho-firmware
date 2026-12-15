// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x231880
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > >::size()
   const */

int __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::size
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 3) * -0x55555555;
}

// 功能：通过过程链接表转发对 std::vector::operator[] 的调用。
// 名称：operator[]
// 地址：0x166ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::operator[]
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          uint param_1)

{
  operator[](this,param_1);
  return;
}

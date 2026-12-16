// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x15d21c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::push_back
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          _State *param_1)

{
  push_back(this,param_1);
  return;
}

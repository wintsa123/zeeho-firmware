// 功能：通过过程链接表转发对 std::vector::_M_check_len 的调用。
// 名称：_M_check_len
// 地址：0x15f868
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::_M_check_len
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          uint param_1,char *param_2)

{
  _M_check_len(this,param_1,param_2);
  return;
}

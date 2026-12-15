// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x15fa60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
     _S_relocate(_State *param_1,_State *param_2,_State *param_3,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}

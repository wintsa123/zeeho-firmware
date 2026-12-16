// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<std::__detail::_State<char>*,std::__detail::_State<char>>
// 地址：0x162ea4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<std::__detail::_State<char>*,std::__detail::_State<char>>
               (_State *param_1,_State *param_2,allocator *param_3)

{
  _Destroy<std::__detail::_State<char>*,std::__detail::_State<char>>(param_1,param_2,param_3);
  return;
}

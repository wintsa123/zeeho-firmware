// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>
// 地址：0x167344
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_State ** std::__get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>
                    (_Tuple_impl *param_1)

{
  _State **pp_Var1;

  pp_Var1 = __get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>(param_1);
  return pp_Var1;
}

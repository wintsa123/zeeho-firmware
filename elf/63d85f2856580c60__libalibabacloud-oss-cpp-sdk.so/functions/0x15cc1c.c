// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<1u,std::__future_base::_Result_base::_Deleter>
// 地址：0x15cc1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Deleter * std::__get_helper<1u,std::__future_base::_Result_base::_Deleter>(_Tuple_impl *param_1)

{
  _Deleter *p_Var1;

  p_Var1 = __get_helper<1u,std::__future_base::_Result_base::_Deleter>(param_1);
  return p_Var1;
}

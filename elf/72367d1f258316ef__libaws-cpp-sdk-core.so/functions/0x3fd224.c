// 功能：取 tuple<Result_base*, _Deleter> 第 0 个元素（另一实例）：返回 _Result_base* 引用。
// 名称：__get_helper<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
// 地址：0x3fd224
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result_base* const& std::__get_helper<0u, std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<0u,
   std::__future_base::_Result_base*, std::__future_base::_Result_base::_Deleter> const&) */

_Result_base **
std::__get_helper<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl *param_1)

{
  _Result_base **pp_Var1;

  pp_Var1 = (_Result_base **)
            _Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
            ::_M_head(param_1);
  return pp_Var1;
}

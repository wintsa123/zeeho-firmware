// 功能：取 tuple<_Result<void>*, Deleter> 第 0 个元素：返回结果指针，用于 unique_ptr release/get。
// 名称：__get_helper<0u,std::__future_base::_Result<void>*,std::__future_base::_Result_base::_Deleter>
// 地址：0x3fd0ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result<void>*& std::__get_helper<0u, std::__future_base::_Result<void>*,
   std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<0u,
   std::__future_base::_Result<void>*, std::__future_base::_Result_base::_Deleter>&) */

_Result **
std::__get_helper<0u,std::__future_base::_Result<void>*,std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl *param_1)

{
  _Result **pp_Var1;

  pp_Var1 = (_Result **)
            _Tuple_impl<0u,std::__future_base::_Result<void>*,std::__future_base::_Result_base::_Deleter>
            ::_M_head(param_1);
  return pp_Var1;
}

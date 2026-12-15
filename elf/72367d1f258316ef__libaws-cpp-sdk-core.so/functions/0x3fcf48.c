// 功能：取 tuple<Result_base*, Deleter> 第 0 个元素：返回结果指针引用，用于 unique_ptr 保存/交换。
// 名称：__get_helper<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
// 地址：0x3fcf48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result_base*& std::__get_helper<0u, std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<0u,
   std::__future_base::_Result_base*, std::__future_base::_Result_base::_Deleter>&) */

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

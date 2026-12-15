// 功能：取 __uniq_ptr_impl 的 tuple 第 1 个元素（_Result_base::_Deleter）：返回删除器引用。
// 名称：__get_helper<1u,std::__future_base::_Result_base::_Deleter>
// 地址：0x3fd20c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result_base::_Deleter& std::__get_helper<1u,
   std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>&) */

_Deleter * std::__get_helper<1u,std::__future_base::_Result_base::_Deleter>(_Tuple_impl *param_1)

{
  _Deleter *p_Var1;

  p_Var1 = (_Deleter *)_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::_M_head(param_1);
  return p_Var1;
}

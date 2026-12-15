// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
// 地址：0x17e52c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&>::type&&
   std::move<std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&>(std::__uniq_ptr_impl<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>&) */

type * std::
       move<std::__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>&>
                 (__uniq_ptr_impl *param_1)

{
  return (type *)param_1;
}

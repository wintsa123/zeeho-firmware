// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>&>
// 地址：0x3fbf96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::unique_ptr<std::__future_base::_Result<void>,
   std::__future_base::_Result_base::_Deleter>&>::type&&
   std::move<std::unique_ptr<std::__future_base::_Result<void>,
   std::__future_base::_Result_base::_Deleter>&>(std::unique_ptr<std::__future_base::_Result<void>,
   std::__future_base::_Result_base::_Deleter>&) */

type * std::
       move<std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>&>
                 (unique_ptr *param_1)

{
  return (type *)param_1;
}

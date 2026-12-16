// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__future_base::_Result_base::_Deleter>
// 地址：0x17e5fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result_base::_Deleter&&
   std::forward<std::__future_base::_Result_base::_Deleter>(std::remove_reference<std::__future_base::_Result_base::_Deleter>::type&)
    */

_Deleter * std::forward<std::__future_base::_Result_base::_Deleter>(type *param_1)

{
  return (_Deleter *)param_1;
}

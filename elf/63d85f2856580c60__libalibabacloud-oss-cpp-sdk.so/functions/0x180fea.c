// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__future_base::_Result_base*&>
// 地址：0x180fea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result_base*&
   std::forward<std::__future_base::_Result_base*&>(std::remove_reference<std::__future_base::_Result_base*&>::type&)
    */

_Result_base ** std::forward<std::__future_base::_Result_base*&>(type *param_1)

{
  return (_Result_base **)param_1;
}

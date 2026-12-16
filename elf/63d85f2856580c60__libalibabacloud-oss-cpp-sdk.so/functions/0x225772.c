// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Ios_Openmode&>
// 地址：0x225772
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Ios_Openmode&
   std::forward<std::_Ios_Openmode&>(std::remove_reference<std::_Ios_Openmode&>::type&) */

_Ios_Openmode * std::forward<std::_Ios_Openmode&>(type *param_1)

{
  return param_1;
}

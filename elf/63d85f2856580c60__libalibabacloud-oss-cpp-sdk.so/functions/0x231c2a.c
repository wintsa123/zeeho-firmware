// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::regex_constants::syntax_option_type&>
// 地址：0x231c2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::regex_constants::syntax_option_type&
   std::forward<std::regex_constants::syntax_option_type&>(std::remove_reference<std::regex_constants::syntax_option_type&>::type&)
    */

syntax_option_type * std::forward<std::regex_constants::syntax_option_type&>(type *param_1)

{
  return param_1;
}

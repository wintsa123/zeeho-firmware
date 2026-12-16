// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::regex_constants::syntax_option_type&>
// 地址：0x16d7d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

syntax_option_type * std::forward<std::regex_constants::syntax_option_type&>(type *param_1)

{
  syntax_option_type *psVar1;

  psVar1 = forward<std::regex_constants::syntax_option_type&>(param_1);
  return psVar1;
}

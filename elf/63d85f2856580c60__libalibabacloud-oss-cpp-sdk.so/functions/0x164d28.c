// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__future_base::_Result_base*&>
// 地址：0x164d28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Result_base ** std::forward<std::__future_base::_Result_base*&>(type *param_1)

{
  _Result_base **pp_Var1;

  pp_Var1 = forward<std::__future_base::_Result_base*&>(param_1);
  return pp_Var1;
}

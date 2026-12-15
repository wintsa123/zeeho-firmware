// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::_Ios_Openmode&>
// 地址：0x166654
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Ios_Openmode * std::forward<std::_Ios_Openmode&>(type *param_1)

{
  _Ios_Openmode *p_Var1;

  p_Var1 = forward<std::_Ios_Openmode&>(param_1);
  return p_Var1;
}

// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__future_base::_State_baseV2::_Make_ready*&>
// 地址：0x16027c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::__future_base::_State_baseV2::_Make_ready*&>(_Make_ready **param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__future_base::_State_baseV2::_Make_ready*&>(param_1);
  return ptVar1;
}

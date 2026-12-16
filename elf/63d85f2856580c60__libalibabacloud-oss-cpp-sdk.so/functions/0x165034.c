// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::weak_ptr<std::__future_base::_State_baseV2>&>
// 地址：0x165034
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::weak_ptr<std::__future_base::_State_baseV2>&>(weak_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::weak_ptr<std::__future_base::_State_baseV2>&>(param_1);
  return ptVar1;
}

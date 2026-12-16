// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::__future_base::_State_baseV2*>
// 地址：0x303c20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::__future_base::_State_baseV2*>(_State_baseV2 **param_1,_State_baseV2 **param_2)

{
  swap<std::__future_base::_State_baseV2*>(param_1,param_2);
  return;
}

// 功能：校验共享 future 状态非空：若 shared_ptr 为空则抛出 future_error(no_state)。
// 名称：_S_check<std::__future_base::_State_baseV2>
// 地址：0x3fc67c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::__future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>(std::shared_ptr<std::__future_base::_State_baseV2>
   const&) */

void std::__future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>
               (shared_ptr *param_1)

{
  bool bVar1;

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_1);
  if (!bVar1) {
    std::__throw_future_error(3);
  }
  return;
}

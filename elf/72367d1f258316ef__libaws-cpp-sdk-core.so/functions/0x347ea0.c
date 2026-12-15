// 功能：交换两个值。
// 名称：swap<cJSON*>
// 地址：0x347ea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<cJSON*> >,
   std::is_move_constructible<cJSON*>, std::is_move_assignable<cJSON*> >::value, void>::type
   std::swap<cJSON*>(cJSON*&, cJSON*&) */

void std::swap<cJSON*>(cJSON **param_1,cJSON **param_2)

{
  type *ptVar1;
  cJSON *local_c;

  ptVar1 = move<cJSON*&>(param_1);
  local_c = *(cJSON **)ptVar1;
  ptVar1 = move<cJSON*&>(param_2);
  *param_1 = *(cJSON **)ptVar1;
  ptVar1 = move<cJSON*&>(&local_c);
  *param_2 = *(cJSON **)ptVar1;
  return;
}

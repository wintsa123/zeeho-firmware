// 功能：交换两个值。
// 名称：swap<Aws::Utils::Logging::LogSystemInterface*>
// 地址：0x3c8a3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Logging::LogSystemInterface*>
   >, std::is_move_constructible<Aws::Utils::Logging::LogSystemInterface*>,
   std::is_move_assignable<Aws::Utils::Logging::LogSystemInterface*> >::value, void>::type
   std::swap<Aws::Utils::Logging::LogSystemInterface*>(Aws::Utils::Logging::LogSystemInterface*&,
   Aws::Utils::Logging::LogSystemInterface*&) */

void std::swap<Aws::Utils::Logging::LogSystemInterface*>
               (LogSystemInterface **param_1,LogSystemInterface **param_2)

{
  type *ptVar1;
  LogSystemInterface *local_c;

  ptVar1 = move<Aws::Utils::Logging::LogSystemInterface*&>(param_1);
  local_c = *(LogSystemInterface **)ptVar1;
  ptVar1 = move<Aws::Utils::Logging::LogSystemInterface*&>(param_2);
  *param_1 = *(LogSystemInterface **)ptVar1;
  ptVar1 = move<Aws::Utils::Logging::LogSystemInterface*&>(&local_c);
  *param_2 = *(LogSystemInterface **)ptVar1;
  return;
}

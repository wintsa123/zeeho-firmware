// 功能：将调用转交给 FUN_000b7454。
// 名称：PrintTo
// 地址：0xa53dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintTo(char32_t const*, std::ostream*) */

void testing::internal::PrintTo(wchar32 *param_1,ostream *param_2)

{
  FUN_000b7454(param_1,param_2);
  return;
}

// 功能：将调用转交给 FUN_000b74b4。
// 名称：PrintTo
// 地址：0xa53f6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintTo(wchar_t const*, std::ostream*) */

void testing::internal::PrintTo(wchar_t *param_1,ostream *param_2)

{
  FUN_000b74b4(param_1,param_2);
  return;
}

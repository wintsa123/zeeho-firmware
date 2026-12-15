// 功能：PrintTo<unsigned int>：调用 PrintWithFallback<unsigned int> 输出无符号整型。
// 名称：PrintTo<unsigned_int>
// 地址：0x9f2c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::PrintTo<unsigned int>(unsigned int const&, std::ostream*) */

void testing::internal::PrintTo<unsigned_int>(uint *param_1,ostream *param_2)

{
  PrintWithFallback<unsigned_int>(param_1,param_2);
  return;
}

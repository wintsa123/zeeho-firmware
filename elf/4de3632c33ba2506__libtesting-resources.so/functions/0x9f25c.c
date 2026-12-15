// 功能：UniversalPrint<unsigned int>：经 UniversalPrinter<unsigned int>::Print 输出值。
// 名称：UniversalPrint<unsigned_int>
// 地址：0x9f25c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::UniversalPrint<unsigned int>(unsigned int const&, std::ostream*) */

void testing::internal::UniversalPrint<unsigned_int>(uint *param_1,ostream *param_2)

{
  UniversalPrinter<unsigned_int>::Print(param_1,param_2);
  return;
}

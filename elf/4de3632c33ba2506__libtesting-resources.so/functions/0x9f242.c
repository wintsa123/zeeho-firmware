// 功能：UniversalPrint<unsigned long long>：经 UniversalPrinter<unsigned long long>::Print 输出值。
// 名称：UniversalPrint<unsigned_long_long>
// 地址：0x9f242
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::UniversalPrint<unsigned long long>(unsigned long long const&,
   std::ostream*) */

void testing::internal::UniversalPrint<unsigned_long_long>(ulonglong *param_1,ostream *param_2)

{
  UniversalPrinter<unsigned_long_long>::Print(param_1,param_2);
  return;
}

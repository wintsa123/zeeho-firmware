// 功能：UniversalPrinter<unsigned long long>::Print：调用 PrintTo<unsigned long long> 输出无符号长整型。
// 名称：Print
// 地址：0x9f276
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalPrinter<unsigned long long>::Print(unsigned long long const&,
   std::ostream*) */

void testing::internal::UniversalPrinter<unsigned_long_long>::Print
               (ulonglong *param_1,ostream *param_2)

{
  PrintTo<unsigned_long_long>(param_1,param_2);
  return;
}

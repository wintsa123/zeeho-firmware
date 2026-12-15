// 功能：将调用转交给 PrintTo。
// 名称：Print
// 地址：0xc3c50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalPrinter<std::__cxx11::wstring >::Print(std::__cxx11::wstring const&,
   std::ostream*) */

void testing::internal::UniversalPrinter<std::__cxx11::wstring>::Print
               (wstring *param_1,ostream *param_2)

{
  PrintTo(param_1,param_2);
  return;
}

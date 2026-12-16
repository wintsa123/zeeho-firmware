// 功能：将调用转交给 PrintTo。
// 名称：Print
// 地址：0xbe746
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalPrinter<std::__cxx11::string >::Print(std::__cxx11::string const&,
   std::ostream*) */

void testing::internal::UniversalPrinter<std::__cxx11::string>::Print
               (string *param_1,ostream *param_2)

{
  PrintTo(param_1,param_2);
  return;
}

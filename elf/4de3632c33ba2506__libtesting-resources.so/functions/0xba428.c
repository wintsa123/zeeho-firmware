// 功能：将调用转交给 PrintStringTo。
// 名称：PrintTo
// 地址：0xba428
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintTo(std::__cxx11::string const&, std::ostream*) */

void testing::internal::PrintTo(string *param_1,ostream *param_2)

{
  PrintStringTo(param_1,param_2);
  return;
}

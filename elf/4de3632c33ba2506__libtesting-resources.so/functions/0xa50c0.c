// 功能：将调用转交给 FUN_000a5030。
// 名称：PrintBytesInObjectTo
// 地址：0xa50c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintBytesInObjectTo(unsigned char const*, unsigned int, std::ostream*) */

void testing::internal::PrintBytesInObjectTo(uchar *param_1,uint param_2,ostream *param_3)

{
  FUN_000a5030(param_1,param_2,param_3);
  return;
}

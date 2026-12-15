// 功能：通过过程链接表转发对 testing::internal::UniversalPrint 的调用。
// 名称：UniversalPrint<unsigned_int>
// 地址：0x970b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::UniversalPrint<unsigned_int>(uint *param_1,ostream *param_2)

{
  UniversalPrint<unsigned_int>(param_1,param_2);
  return;
}

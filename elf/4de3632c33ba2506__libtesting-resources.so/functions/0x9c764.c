// 功能：通过过程链接表转发对 testing::internal::PrintTo 的调用。
// 名称：PrintTo
// 地址：0x9c764
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::PrintTo(string *param_1,ostream *param_2)

{
  PrintTo(param_1,param_2);
  return;
}

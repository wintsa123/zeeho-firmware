// 功能：通过过程链接表转发对 testing::internal::PrintTo 的调用。
// 名称：PrintTo<unsigned_long_long>
// 地址：0x9713c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::PrintTo<unsigned_long_long>(ulonglong *param_1,ostream *param_2)

{
  PrintTo<unsigned_long_long>(param_1,param_2);
  return;
}

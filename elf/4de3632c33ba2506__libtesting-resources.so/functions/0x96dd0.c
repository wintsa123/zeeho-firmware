// 功能：通过过程链接表转发对 testing::internal::IsTrue 的调用。
// 名称：IsTrue
// 地址：0x96dd0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::IsTrue(bool param_1)

{
  IsTrue(param_1);
  return;
}

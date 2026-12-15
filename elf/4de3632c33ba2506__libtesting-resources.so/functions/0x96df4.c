// 功能：通过过程链接表转发对 testing::internal::RegisterTypeParameterizedTestSuite 的调用。
// 名称：RegisterTypeParameterizedTestSuite
// 地址：0x96df4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::RegisterTypeParameterizedTestSuite(void)

{
  RegisterTypeParameterizedTestSuite();
  return;
}

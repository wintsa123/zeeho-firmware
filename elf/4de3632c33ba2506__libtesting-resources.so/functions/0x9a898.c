// 功能：通过过程链接表转发对 testing::internal::GetUnitTestImpl 的调用。
// 名称：GetUnitTestImpl
// 地址：0x9a898
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::GetUnitTestImpl(void)

{
  GetUnitTestImpl();
  return;
}

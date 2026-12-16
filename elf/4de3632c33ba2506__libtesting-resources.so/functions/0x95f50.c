// 功能：通过过程链接表转发对 testing::internal::GetThreadCount 的调用。
// 名称：GetThreadCount
// 地址：0x95f50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::GetThreadCount(void)

{
  GetThreadCount();
  return;
}

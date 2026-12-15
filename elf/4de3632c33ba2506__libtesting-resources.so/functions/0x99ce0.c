// 功能：通过过程链接表转发对 testing::internal::AlwaysTrue 的调用。
// 名称：AlwaysTrue
// 地址：0x99ce0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::AlwaysTrue(void)

{
  AlwaysTrue();
  return;
}

// 功能：通过过程链接表转发对 testing::internal::posix::IsATTY 的调用。
// 名称：IsATTY
// 地址：0x98588
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::IsATTY(int param_1)

{
  IsATTY(param_1);
  return;
}

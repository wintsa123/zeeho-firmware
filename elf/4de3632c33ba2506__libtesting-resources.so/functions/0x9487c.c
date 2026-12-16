// 功能：通过过程链接表转发对 testing::internal::posix::Close 的调用。
// 名称：Close
// 地址：0x9487c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::Close(int param_1)

{
  Close(param_1);
  return;
}

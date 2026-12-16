// 功能：通过过程链接表转发对 testing::internal::posix::StrError 的调用。
// 名称：StrError
// 地址：0x9517c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::StrError(int param_1)

{
  StrError(param_1);
  return;
}

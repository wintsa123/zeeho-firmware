// 功能：通过过程链接表转发对 testing::internal::posix::FOpen 的调用。
// 名称：FOpen
// 地址：0x988c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::FOpen(char *param_1,char *param_2)

{
  FOpen(param_1,param_2);
  return;
}

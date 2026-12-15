// 功能：通过过程链接表转发对 testing::internal::posix::Stat 的调用。
// 名称：Stat
// 地址：0x96370
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::Stat(char *param_1,stat *param_2)

{
  Stat(param_1,param_2);
  return;
}

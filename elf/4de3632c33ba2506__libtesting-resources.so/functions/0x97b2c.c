// 功能：通过过程链接表转发对 testing::internal::posix::FDOpen 的调用。
// 名称：FDOpen
// 地址：0x97b2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::FDOpen(int param_1,char *param_2)

{
  FDOpen(param_1,param_2);
  return;
}

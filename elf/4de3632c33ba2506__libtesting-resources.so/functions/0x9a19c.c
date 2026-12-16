// 功能：通过过程链接表转发对 testing::internal::posix::IsDir 的调用。
// 名称：IsDir
// 地址：0x9a19c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::IsDir(stat *param_1)

{
  IsDir(param_1);
  return;
}

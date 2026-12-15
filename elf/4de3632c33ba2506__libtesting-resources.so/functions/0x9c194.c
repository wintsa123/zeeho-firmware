// 功能：通过过程链接表转发对 testing::internal::posix::GetEnv 的调用。
// 名称：GetEnv
// 地址：0x9c194
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::GetEnv(char *param_1)

{
  GetEnv(param_1);
  return;
}

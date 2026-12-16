// 功能：调用 getenv 并返回其结果。
// 名称：GetEnv
// 地址：0xb9fee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::GetEnv(char const*) */

char * testing::internal::posix::GetEnv(char *param_1)

{
  char *pcVar1;

  pcVar1 = getenv(param_1);
  return pcVar1;
}

// 功能：调用 strerror 并返回其结果。
// 名称：StrError
// 地址：0xb9fd6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::StrError(int) */

char * testing::internal::posix::StrError(int param_1)

{
  char *pcVar1;

  pcVar1 = strerror(param_1);
  return pcVar1;
}

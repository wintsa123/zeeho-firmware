// 功能：调用 fdopen 并返回其结果。
// 名称：FDOpen
// 地址：0xb9f4a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::FDOpen(int, char const*) */

FILE * testing::internal::posix::FDOpen(int param_1,char *param_2)

{
  FILE *pFVar1;

  pFVar1 = fdopen(param_1,param_2);
  return pFVar1;
}

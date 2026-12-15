// 功能：调用 strcasecmp 并返回其结果。
// 名称：StrCaseCmp
// 地址：0xb9ea4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::StrCaseCmp(char const*, char const*) */

int testing::internal::posix::StrCaseCmp(char *param_1,char *param_2)

{
  int iVar1;

  iVar1 = strcasecmp(param_1,param_2);
  return iVar1;
}

// 功能：复制字符串并分配存储空间 并返回调用结果。
// 名称：StrDup
// 地址：0xb9ec0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::StrDup(char const*) */

char * testing::internal::posix::StrDup(char *param_1)

{
  char *pcVar1;

  pcVar1 = strdup(param_1);
  return pcVar1;
}

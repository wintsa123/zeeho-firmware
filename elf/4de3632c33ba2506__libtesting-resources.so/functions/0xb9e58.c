// 功能：调用 fileno 并返回其结果。
// 名称：FileNo
// 地址：0xb9e58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::FileNo(_IO_FILE*) */

int testing::internal::posix::FileNo(_IO_FILE *param_1)

{
  int iVar1;

  iVar1 = fileno(param_1);
  return iVar1;
}

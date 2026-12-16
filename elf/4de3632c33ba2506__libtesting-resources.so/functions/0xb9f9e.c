// 功能：调用 write 并返回其结果。
// 名称：Write
// 地址：0xb9f9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::Write(int, void const*, unsigned int) */

ssize_t testing::internal::posix::Write(int param_1,void *param_2,uint param_3)

{
  ssize_t sVar1;

  sVar1 = write(param_1,param_2,param_3);
  return sVar1;
}
